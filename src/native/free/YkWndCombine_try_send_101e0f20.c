/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_try_send_101e0f20.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uint32_t YkWndCombine_try_send(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (112)) != 2u)
    {
        eax = xi_ld32(self + (112));
        goto L_101e0fa9;
    }
    eax = xi_ld32(self + (112));
    if (arg_0x4 == 0u) goto L_101e0f65;
    t1 = (XI_GLOBAL(uint32_t, 0x106634c8u));
    xi_st8(XI_PTR(unsigned char *, t1) + (16), (uint8_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(self + (8)) == 0u) goto L_101e0ff4;
    esi = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, esi) + (99), (uint8_t)(0u));
    return (uint32_t)(eax);
L_101e0f65: ;
    t3 = xi_ld32(self + (8));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101e0fcc;
    }
    eax = t4;
    edx = t5;
    esi = (XI_GLOBAL(uint32_t, 0x10578204u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40(esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    arg_0x4 = (uint32_t)(0x10370018u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t10;
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t10), 0x10621838u, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101e0fa9: ;
    if (eax != 1u) goto L_101e0fdf;
    t11 = xi_ld32(self + (8));
    t12 = arg_0x4;
    xi_st8(self + (74), (uint8_t)((uint8_t)t12));
    *out_edx = (in_edx & 0xffffff00u) | t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t11, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t14 = (*out_edx);
    if (xi_ld8(self + (74)) != 0u) goto L_101e0ff4;
    eax = (t13 & 0xffffff00u) | xi_ld8(self + (74));
    edx = t14;
L_101e0fcc: ;
    arg_0x4 = (uint32_t)(0x10370018u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, edx), 0x10621838u, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101e0fdf: ;
    t15 = xi_ld32(self + (8));
    xi_st8(self + (74), (uint8_t)(arg_0x4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t15, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
L_101e0ff4: ;
    return (uint32_t)(eax);
}
