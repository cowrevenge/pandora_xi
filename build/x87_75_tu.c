/* Pass 73-75 control TU: the 80-bit extended access compiles at BOTH widths and round-trips.
 * xi_ld80 / xi_st80 are transcribed from the vendor's runtime/guest.h:354-383, so this exercises the
 * branches that transcription could silently break: zero, infinity, NaN, a normal value, and a negative. */
#include <stdint.h>
#include <string.h>
#include <math.h>
#include <stdio.h>
#include "xi_native.h"

int main(void)
{
    unsigned char buf[16];
    double cases[6];
    int i, bad = 0;
    cases[0] = 0.0;
    cases[1] = 1.0;
    cases[2] = -3.5;
    cases[3] = INFINITY;
    cases[4] = -INFINITY;
    cases[5] = NAN;
    for (i = 0; i < 6; ++i)
    {
        memset(buf, 0xA5, sizeof buf);
        xi_st80(buf, cases[i]);
        double back = xi_ld80(buf);
        int ok;
        if (cases[i] != cases[i]) ok = (back != back);           /* NaN */
        else ok = (back == cases[i]);
        if (!ok) { printf("FAIL case %d -> %.17g\n", i, back); bad = 1; }
    }
    /* the ten bytes are the guest slot; the sixth byte past them must be untouched */
    memset(buf, 0xA5, sizeof buf);
    xi_st80(buf, 2.0);
    if (buf[10] != 0xA5 || buf[15] != 0xA5) { printf("FAIL wrote past ten bytes\n"); bad = 1; }
    printf("%s\n", bad ? "FAIL" : "OK");
    return bad;
}
