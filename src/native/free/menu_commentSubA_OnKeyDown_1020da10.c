/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020da10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_commentSubA_OnKeyDown_1020da10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_10108070_10108070.h"
#include "menu_comgenre_OnKeyDown_shared_step_a_10108040.h"

void menu_commentSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t zf;
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020daa7;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020daa7;
    }
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_1020da7e;
    }
    eax = xi_ld32(self + (20));
    zf = xi_ld32(self + (20)) == 0u;
    if (zf)
    {
        edx = in_edx;
        goto L_1020daa7;
    }
    if (eax > 2u)
    {
        edx = in_edx;
        goto L_1020daa7;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndSearchList_fn_10108070(XI_CAST(uint32_t *, ecx + 0x5cu), &pnx_callee_eax), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (uint32_t)(int16_t)arg2 + xi_ld32(self + (24));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = menu_comgenre_OnKeyDown_shared_step_a(ecx + 0x5cu, t3);
    t5 = (*out_edx);
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, ecx + 0x5cu, 1u, 0u, 0u, 0u, in_df, t4, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (8));
    *out_edx = t7;
    t9 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t6, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t10;
    return;
L_1020da7e: ;
    t11 = xi_ld8(self + (24));
    t12 = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st8(XI_PTR(unsigned char *, t12) + (22), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, t12) + (23), (uint8_t)((uint8_t)((uint8_t)arg2 + t11)));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, 1u, 0u, in_edi, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036f868u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1020daa7: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
