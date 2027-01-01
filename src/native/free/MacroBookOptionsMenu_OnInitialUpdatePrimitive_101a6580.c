/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnInitialUpdatePrimitive_101a6580.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

uint32_t MacroBookOptionsMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x15cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t3));
    if (t4 != 0u)
    {
        eax = t4;
        edx = t2;
    }
    else
    {
        eax = t4;
        ecx = t3;
        edx = t2;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = Allocator_Generic(8u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx); }
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            t7 = EquipSetMenu_OnInitialUpdatePrimitive_shared_step(XI_CAST(uint32_t *, eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax));
    }
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (FsTinyString_init(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 1u;
    *out_eax = t9;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t11 = (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, (uint32_t)(uintptr_t)(self)), t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}
