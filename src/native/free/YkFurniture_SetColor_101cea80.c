/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cea80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_SetColor_101cea80.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

void YkFurniture_SetColor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1));
        t6 = (*out_edx);
        if (xi_ld32(self + (100)) != 0u)
        {
            ecx = xi_ld32(self + (100));
            edx = t6;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        }
    }
    return;
}
