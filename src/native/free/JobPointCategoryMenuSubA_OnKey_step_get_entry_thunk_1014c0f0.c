/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk_1014c0f0.h"
#include "CTkMenuMng_fn_10161720_10161720.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "XiStrSnprintfStr_10153180.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1014c0fbu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c0fb;
    case 0x1014c128u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c128;
    case 0x1014c12cu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c12c;
    case 0x1014c175u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c175;
    default: break;
    }
E_1014c0f0:
    if ((XI_GLOBAL(uint8_t, 0x1057844du)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844du));
E_1014c0fb:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x10578448u)), arg1, 0u, 0u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = CTkMenuMng_fn_10161720(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10578448u))), arg1, 0u, edi, edx, 0u, (pnx_esp - 0x8u), arg1);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (CTkMenuMng_fn_101617a0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t6 = (*out_edx);
        if (t5 != 0u)
        {
            eax = t5;
            edx = t6;
            edi = t3;
E_1014c128:
            if (edi != 0u)
            {
E_1014c12c:
                *out_eax = eax;
                *out_ecx = (XI_GLOBAL(uint32_t, 0x10578448u));
                *out_edx = edx;
                t7 = (XI_GLOBAL(uint32_t, 0x10578448u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t8 = CTkMenuMng_fn_101617b0(arg1, eax);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                *out_eax = (uint16_t)t8;
                *out_edx = t10;
                pnx_esp = pnx_sp0_src - 0xcu;
                t11 = XiStrSnprintfStr(0x7bu, 1u, 0x105782e0u, 0x100u, 0xau, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_edx));
                t12 = (*out_edx);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10578438u))), 0u, 0u, 1u, 0u, 0x1014c180u, arg1, 0x105782e0u, 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            }
        }
    }
E_1014c175:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
