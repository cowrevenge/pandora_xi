/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321d23.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_FF_MSGBANNER_10321d23_10321d23.h"

void free_FF_MSGBANNER_10321d23(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x109b2714u)) == 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
        goto L_10321d3a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
    if (eax != 0u) goto L_10321d5b;
    if ((XI_GLOBAL(uint32_t, 0x109b2718u)) != 1u) goto L_10321d5b;
L_10321d3a: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10321d5cu)(0xfcu);
    t1 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x109b29d8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b29d8u));
        ecx = 0xfcu;
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b29d8u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(eax))(0xfcu);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10321d5cu)(0xffu);
L_10321d5b: ;
    return;
}
