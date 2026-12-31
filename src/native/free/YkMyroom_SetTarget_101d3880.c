/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_SetTarget_101d3880.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"

uint32_t YkMyroom_SetTarget(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8 == 9u;
    arg_0x8 = (uint32_t)(2u);
    eax = t1;
    edx = in_edx;
    ebp = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
L_101d389f: ;
    edi = 0x51u;
L_101d38a4: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, ecx), 0u, eax, ebp, 0u, edi, (*out_edx), esi, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_101d38a4;
    }
    esi = esi + 4u;
    t4 = arg_0x8 - 1u;
    t5 = arg_0x8;
    arg_0x8 = (uint32_t)(t4);
    if (t5 != 1u)
    {
        eax = t4;
        goto L_101d389f;
    }
    if (xi_ld32(XI_PTRP(unsigned char *, ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu)) != 0u)
    {
        eax = ebp * 9u;
        ecx = xi_ld32(XI_PTRP(unsigned char *, ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu));
    esi = (uint32_t)(uintptr_t)(ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu);
        *out_edx = (uint8_t)arg1;
        pnx_esp = pnx_sp0_src - 0x10u;
        t6 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, ecx), 3u, eax, ebp, 0u, edi, (*out_edx), esi, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = YkFurniture_ResetColor(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 4u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        t10 = (PlantMenu_GetWord58(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), &pnx_callee_eax), pnx_callee_eax);
        xi_st16(self + (2022), (uint16_t)((uint16_t)t10));
    }
    return (uint32_t)(eax);
}
