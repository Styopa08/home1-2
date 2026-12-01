const fs = require('fs');


const PAIRS_PER_FILE = 800;

let part = 1;
let out = fs.createWriteStream(`ips_${String(part).padStart(3, '0')}.bin`);

let pairs = 0;

for (let a = 0; a <= 255; a++) {
    for (let b = 0; b <= 255; b++) {
        const buf = Buffer.alloc(65536 * 4);
        let pos = 0;
        for (let c = 0; c <= 255; c++) {
            for (let d = 0; d <= 255; d++) {
                buf[pos++] = a;
                buf[pos++] = b;
                buf[pos++] = c;
                buf[pos++] = d;
            }
        }
        out.write(buf);
        pairs++;
        if (pairs === PAIRS_PER_FILE) {
            out.end();
            part++;
            pairs = 0;
            out = fs.createWriteStream(`ips_${String(part).padStart(3, '0')}.bin`);
        }

    }
}



out.end();