/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_CreateTaskOnce_100a3040.h"
#include "AuctionMenu_GetSceneStateCode_100a30e0.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

uint32_t AuctionMenu_CreateTaskOnce(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100a3051u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3051;
    case 0x100a3093u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3093;
    case 0x100a30a8u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a30a8;
    case 0x100a30cbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a30cb;
    case 0x100a30d1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a30d1;
    default: break;
    }
E_100a3040:
    if ((XI_GLOBAL(uint32_t, 0x10487f08u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487f08u));
        goto L_100a30d1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487f08u));
E_100a3051:
    *out_ebx = 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = AuctionMenu_GetSceneStateCode(eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = AuctionMenu_InitRecord(0x104808b0u, 1u, 1u, t1, 0x10485178u, 0x400u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x24u;
    t7 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xf0u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t7), t8, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t7 == 0u)
    {
        eax = t9;
        goto L_100a30cb;
    }
    eax = t9;
    edx = t10;
    esi = t7;
E_100a3093:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (AuctionMenu_do_Constructor(esi, 0x104808b0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(t11);
;
    if (t11 == 0u)
    {
        eax = t11;
        goto L_100a30d1;
    }
    eax = t11;
    edx = t12;
E_100a30a8:
    xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(0x100a3160u));
    t13 = (XI_GLOBAL(uint32_t, 0x10487f08u));
    xi_st32(XI_PTR(unsigned char *, t13) + (84), (uint32_t)(0x100a3130u));
    *out_eax = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = YmTask_fn_100a28e0(XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x10487f08u))), 0u, 0u, edx, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t14 & 0xffffff00u) | 1u;
L_100a30cb: ;
E_100a30cb:
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(0u);
;
L_100a30d1: ;
E_100a30d1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
