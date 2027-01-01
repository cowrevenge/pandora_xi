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
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        goto L_101e0fa9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    if ((uint8_t)arg_0x4 == 0u) goto L_101e0f65;
    t1 = (XI_GLOBAL(uint32_t, 0x106634c8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x10u), (uint8_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u)) + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, t2, out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u) goto L_101e0ff4;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, esi + 0x63u), (uint8_t)(0u));
    return reg_eax;
L_101e0f65: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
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
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    *out_edx = edx;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40(esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    arg_0x4 = 0x10370018u;
    *out_edx = t10;
    { *out_edx = t10; reg_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
    return reg_eax;
L_101e0fa9: ;
    if (eax != 1u) goto L_101e0fdf;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t12 = (uint8_t)arg_0x4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint8_t)((uint8_t)t12));
    *out_edx = (in_edx & 0xffffff00u) | t12;
    t13 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t11, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au)) != 0u) goto L_101e0ff4;
    eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au));
    edx = t14;
L_101e0fcc: ;
    arg_0x4 = 0x10370018u;
    *out_edx = edx;
    { *out_edx = edx; reg_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
    return reg_eax;
L_101e0fdf: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint8_t)((uint8_t)arg_0x4));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t15, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
L_101e0ff4: ;
    return reg_eax;
}
