/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_RequestExitPostMode_1014d000.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t CTkPost_RequestExitPostMode(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = CTkPost_CTkPost_IsOpenPost(XI_CAST(struct CTkPost *, (uint32_t)(uintptr_t)(self)), reg_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_1014d0a4;
    }
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0x12u) goto L_1014d023;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0x12u));
    return 1u;
L_1014d023: ;
    *out_edx = edx;
    YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578200u)) + 8u));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, (XI_GLOBAL(uint32_t, 0x10578200u)), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u)) + 8u));
    t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t5, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578248u)) + 8u));
    *out_edx = t7;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, t6, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057824cu)) + 8u));
    t10 = (XI_GLOBAL(uint32_t, 0x1057824cu));
    t11 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t10, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t13 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t12, 1u, t11, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0xffffffffu));
    eax = 0xffffffffu;
L_1014d0a4: ;
    return (eax & 0xffffff00u) | 1u;
}
