/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f46b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout4Menu_OnDrawCalc_101f46b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"

uint32_t MogLayout4Menu_OnDrawCalc(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (YkMyroom_SetFurnitureInitedFlag((XI_GLOBAL(uint32_t, 0x106631d4u)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), eax, (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (eax != 0u)
    {
        t5 = xi_ld16(XI_PTR(unsigned char *, eax + 0xau));
        if ((uint16_t)t5 != 0xeu)
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
            *out_edx = edx;
            t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t6, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
