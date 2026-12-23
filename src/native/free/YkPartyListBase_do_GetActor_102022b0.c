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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CTkTarget_get_name_color((XI_GLOBAL(uint32_t, 0x10578478u)), t2, t4, t1, 0xe0d04040u, eax, (*out_edx), (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((YkPartyListBase_do_GetCursolShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, t6, 0u, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0x10u)), 0u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = (KaMenuBuff_fn_10193890(7u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        ebx = t6;
        edi = t4;
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
        {
            if (ebx != 0xe0d04040u)
            {
                if (edi != 0u)
                {
                    t12 = ((xi_ld32(XI_PTR(unsigned char *, edi) + (136)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, edi) + (136)) >> 8u & 0xf9u) << 8u) ^ 0x600u;
                    xi_st32(XI_PTR(unsigned char *, edi) + (136), (uint32_t)(t12));
                }
            }
        }
    }
    return;
}
