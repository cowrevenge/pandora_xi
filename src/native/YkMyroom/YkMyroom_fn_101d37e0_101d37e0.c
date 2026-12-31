/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d37e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d37e0_101d37e0.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"

uint32_t YkMyroom_fn_101d37e0(struct YkMyroom *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu));
        ebp = (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu;
        arg_0x8 = (uint32_t)(2u);
        edx = in_edx;
        esi = (uint32_t)(uintptr_t)(self) + 0x4cu;
L_101d381b: ;
        edi = 0x51u;
L_101d3820: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, ecx), 1u, eax, ebp, 0u, edi, (*out_edx), esi, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        if (edi != 1u)
        {
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_101d3820;
        }
        esi = esi + 4u;
        t3 = arg_0x8 - 1u;
        t4 = arg_0x8;
        arg_0x8 = (uint32_t)(t3);
        if (t4 != 1u)
        {
            eax = t3;
            goto L_101d381b;
        }
        eax = t3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t5 = (YkMyroom_SetFurnitureColor((uint32_t)(uintptr_t)(self), 0x80606060u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), 2u, t5, ebp, 0u, edi, (*out_edx), esi, 0u, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YkFurniture_ResetColor(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), 0xffffffffu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        t11 = (PlantMenu_GetWord58(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), &pnx_callee_eax), pnx_callee_eax);
        self->field_0x7e6 = (uint16_t)((uint16_t)t11);
;
    }
    return (uint32_t)(eax);
}
