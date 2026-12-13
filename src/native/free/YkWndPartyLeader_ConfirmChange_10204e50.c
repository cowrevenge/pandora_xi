/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "gcGroupCheckID_100e9800.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndPartyLeader_ConfirmChange(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10203190u)();
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10204eb7;
    }
    ecx = t3;
    edx = t4;
    esi = t2;
    if ((XI_GLOBAL(uint32_t, 0x10664400u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = Allocator_Generic(0x100u, in_eax, edx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(t5);
;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10153180u)(eax, 0x100u, 0xau, 0x72u, 1u, esi + 2u);
    t8 = machine_edx;
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10204e00u, 0u, (XI_GLOBAL(uint32_t, 0x10664400u)), 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    return;
L_10204eb7: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    gcGroupCheckID(0u, 0x10204da0u, in_ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
