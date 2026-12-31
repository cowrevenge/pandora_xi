/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itmstora_OnKeyDown_101f3e60.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_itmstora_OnKeyDown_inner_step_101f3f80.h"

uint32_t menu_itmstora_OnKeyDown(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_101f3eb6;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101f3e75;
    }
    eax = eax - 1u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_101f3eb2;
    }
    eax = eax - 2u;
L_101f3e75: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371620u, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, in_ebp, ebx, edi, (*out_edx), in_esi, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0xcu), t2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
    *out_eax = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10663748u));
    t5 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t4, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t6), edx, in_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_101f3eb2: ;
    *out_edx = edx;
    return eax;
L_101f3eb6: ;
    t10 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = menu_itmstora_OnKeyDown_inner_step(t10);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (145), (uint8_t)(1u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    t12 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (20)))));
    t16 = (*out_edx);
    if (t15 != t14)
    {
        eax = t15;
        edx = t16;
        ebx = t14;
        edi = t11;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = (Open_9YkWndBankFP13YkWndItemCtrl_native((XI_GLOBAL(uint32_t, 0x10663468u)), edi, 0u, ebx, edi, in_esi, in_zf, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        edx = t16;
        ebx = t14;
        edi = t11;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
        *out_edx = edx;
        t17 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066346cu))), (uint32_t)(uintptr_t)(edi));
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x1066346cu)), in_df, in_ebp, ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371620u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
    *out_ebx = ebx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663748u));
    t25 = (XI_GLOBAL(uint32_t, 0x10663748u));
    t26 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t24, in_ebp, ebx, edi, (*out_edx), in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), t24, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    arg_0x8 = (uint32_t)(0u);
    if ((uint8_t)ebx == 0u)
    {
        edx = t27;
        goto L_101f3f62;
    }
    eax = t26;
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    arg_0x4 = (uint32_t)(t28);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_ebx = in_ebx;
    *out_edx = t28;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t28, (uint32_t *)(uintptr_t)(out_edx));        
L_101f3f62: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8));
    t30 = (XI_GLOBAL(uint32_t, 0x10663468u));
    arg_0x4 = (uint32_t)(t29);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_ebx = in_ebx;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, (uint32_t *)(uintptr_t)(out_edx));        
}
