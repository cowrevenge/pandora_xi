/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "gcGroupChangeSet2_10203190.h"
#include "gcGroupCheckID_100e9800.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndPartyLeader_ConfirmChange(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (gcGroupChangeSet2((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = Allocator_Generic(0x100u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(t5);
;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), 0x100u, 0xau, 0x72u, 1u, (uint32_t)(uintptr_t)(esi + 2u));
    t8 = (*out_edx);
    *out_eax = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10204e00u, 0u, (XI_GLOBAL(uint32_t, 0x10664400u)), 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10204eb7: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = gcGroupCheckID(0u, 0x10204da0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
