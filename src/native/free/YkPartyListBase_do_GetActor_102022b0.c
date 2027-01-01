/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102022b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_do_GetActor_102022b0.h"
#include "CTkTarget_get_name_color_101505a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkPartyListBase_do_GetCursolShape_10202350.h"

void YkPartyListBase_do_GetActor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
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
    t1 = (XI_GLOBAL(uint32_t, 0x103852acu));
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CTkTarget_get_name_color(0xe0d04040u, 0xe0d0d040u, t2, t4, t1, (*out_eax), (*out_edx), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    t7 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t7;
    t8 = YkPartyListBase_do_GetCursolShape(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x20u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t11 = (KaMenuBuff_fn_10193890(7u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        ebx = t6;
        edi = t4;
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x59u)) != 0u)
        {
            if (ebx != 0xe0d04040u)
            {
                if (edi != 0u)
                {
                    t12 = ((xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, edi + 0x88u)) >> 8u & 0xf9u) << 8u) ^ 0x600u;
                    xi_st32(XI_PTR(unsigned char *, edi + 0x88u), (uint32_t)(t12));
                }
            }
        }
    }
    return;
}
