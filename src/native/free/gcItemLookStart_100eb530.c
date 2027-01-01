/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemLookStart_100eb530.h"
#include "gcItemLookNext_100eb570.h"

uint32_t gcItemLookStart(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb53a;
    }
    return (*out_eax);
L_100eb53a: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x19300u), (uint32_t)(0u));
    t1 = param_1 * 0xdecu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868u;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x19304u), (uint32_t)(t1));
    *out_edx = t1;
    *out_eax = gcItemLookNext();
    return (*out_eax);
}
