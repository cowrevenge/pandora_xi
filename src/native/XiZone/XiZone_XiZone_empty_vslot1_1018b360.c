/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_empty_vslot1_1018b360.h"
#include "XiZone_XiZone_ctor_alt_1018b340.h"

void XiZone_XiZone_empty_vslot1(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
        goto L_1018b371;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_1018b395;
    }
    eax = eax - 3u;
L_1018b371: ;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiZone_XiZone_ctor_alt(XI_CAST(struct XiZone *, esi), edx, edx, &pnx_callee_edx), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(esi);
        t5 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
L_1018b395: ;
    *out_edx = edx;
    return;
}
