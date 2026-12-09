/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setZoneChangeState_100db950.h"

uint32_t NT_SYS_setZoneChangeState(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100db95c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax;
L_100db95c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (246624));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246628));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246632));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246660));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t4));
    *out_edx = t5;
    return 1u;
    return eax;
}
