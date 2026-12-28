/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_YkWndCombine_menu_tskill_101e1000.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndCombine_menu_tskill_inner_step_101e2dc0.h"
#include "YkWndList_YkWndList_menu_cmbhlst_101e2b60.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uint32_t YkWndCombine_YkWndCombine_menu_tskill(struct YkWndCombine *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    self->field_0x70 = (uint32_t)(2u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (92));
    self->field_0x4c = (uint32_t)(t2);
;
    if ((XI_GLOBAL(uint32_t, 0x106634c8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634c8u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634c8u));
        ecx = t2;
        edx = t1;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = Allocator_Generic(0x14u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t4;
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = (YkWndCombine_menu_tskill_inner_step(XI_CAST(uint32_t *, eax)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        XI_GLOBAL(uint32_t, 0x106634c8u) = (uint32_t)(eax);
;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (YkWndList_YkWndList_menu_cmbhlst(0u, XI_CAST(struct YkWndList *, (XI_GLOBAL(uint32_t, 0x106634c4u))), eax, 0xc8u, 0x30u, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (XI_GLOBAL(uint32_t, 0x106634d0u));
    xi_st8(XI_PTR(unsigned char *, t7) + (4), (uint8_t)(0u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_101e1077;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (ecx == 2u) goto L_101e108d;
    if (ecx == 3u) goto L_101e108d;
L_101e1077: ;
    if (ecx == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2c4u, 1u, ecx, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037f2c4u, 1u, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_101e108d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2b0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037f2b0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = t10;
    }
    else
    {
        eax = (self->field_0x8);
        edx = t10;
        xi_st8(XI_PTR(unsigned char *, eax) + (99), (uint8_t)(0u));
    }
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t11 = (*out_edx);
        edx = t11;
    }
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634bcu))) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 1u, 1u, 0u, 0u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (8));
    *out_eax = t13;
    t14 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t13, 0u, (XI_GLOBAL(uint32_t, 0x106634c4u)), (uint32_t *)(uintptr_t)(out_edx));
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
