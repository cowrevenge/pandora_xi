/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_step_Open_10134d90.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFwFontSubA_menu_mcresed_10135de0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "game_set_global_indirect_100e5e40.h"

uint32_t EquipSetMenuSubA_OnKeyDown_step_Open(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u) goto L_10134d9d;
    return in_eax & 0xffffff00u;
L_10134d9d: ;
    if ((XI_GLOBAL(uint32_t, 0x105781bcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
        goto L_10134daa;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
    return eax & 0xffffff00u;
L_10134daa: ;
    if ((XI_GLOBAL(uint32_t, 0x105781c8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781c8u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781c8u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x10u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
            ecx = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10333830u));
            ecx = eax;
        }
        XI_GLOBAL(uint32_t, 0x105781c8u) = (uint32_t)(ecx);
;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x105781c8u)), in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t9 = FFwFontSubA_menu_mcresed(XI_CAST(unsigned char *, t8), arg1, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (game_set_global_indirect(0x10134d70u), 0u);
    return (t12 & 0xffffff00u) | 1u;
    return eax;
}
