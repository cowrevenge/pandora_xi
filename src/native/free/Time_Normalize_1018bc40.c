/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Time_Normalize_1018bc40.h"

void Time_Normalize(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;

    if ((int32_t)arg1 <= 1866240000)
    {
        eax = in_eax;
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        q1 = (uint64_t)cow_mulu(0x934a28fbu, arg1 - 0x6f3c9001u);
        eax = (-((cow_qhi(q1) >> 0x1eu) * 0x6f3c9u) - 0x6f3c9u) << 0xcu;
        edx = cow_qhi(q1) >> 0x1eu;
        esi = arg1 + ((-((cow_qhi(q1) >> 0x1eu) * 0x6f3c9u) - 0x6f3c9u) << 0xcu);
    }
    xi_st32(self + (0), (uint32_t)(esi));
    *out_edx = edx;
    return;
}
