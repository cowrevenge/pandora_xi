/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_change_furniture_mode_101d3910.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"

uint32_t YkMyroom_YkMyroom_change_furniture_mode(struct YkMyroom *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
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
    arg_0x8 = 2u;
    eax = t1;
    edx = in_edx;
    ebp = t1;
    esi = (uint32_t)(uintptr_t)(self) + 0x4cu;
L_101d392f: ;
    edi = 0x51u;
L_101d3934: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(5u)); t2 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, ecx), 0u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_101d3934;
    }
    esi = esi + 4u;
    t4 = arg_0x8 - 1u;
    t5 = arg_0x8;
    arg_0x8 = t4;
    if (t5 != 1u)
    {
        eax = t4;
        goto L_101d392f;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu)) != 0u)
    {
        eax = ebp * 9u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu));
        esi = ebp * 0x144u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + 0x4cu;
        *out_edx = (uint8_t)arg1;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(0u)); t6 = YkFurniture_ChangeMode(XI_CAST(unsigned char *, ecx), 4u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi); }
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = YkFurniture_ResetColor(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), 4u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        t9 = (*out_edx);
        { pnx_callee_eax = t8; t10 = (PlantMenu_GetWord58(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, esi))), &pnx_callee_eax), pnx_callee_eax); }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7e6u), (uint16_t)((uint16_t)t10));
    }
    return reg_eax;
}
