/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_Init_10124440.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t Cursor_Init(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0xc479c000u));
    xi_st8(self + (77), (uint8_t)(0u));
    xi_st8(self + (136), (uint8_t)(1u));
    xi_st32(self + (140), (uint32_t)(0u));
    xi_st32(self + (144), (uint32_t)(0u));
    xi_st32(self + (148), (uint32_t)(0u));
    xi_st32(self + (152), (uint32_t)(0u));
    xi_st32(self + (156), (uint32_t)(0u));
    xi_st16(self + (162), (uint16_t)(0u));
    xi_st16(self + (164), (uint16_t)(0u));
    xi_st8(self + (160), (uint8_t)(0u));
    t1 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
    xi_st32(self + (4), (uint32_t)(t1));
    xi_st32(self + (12), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t3 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    xi_st8(self + (76), (uint8_t)(0u));
    t4 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t2 - t3) - (uint32_t)((int32_t)(uint32_t)(int16_t)(t2 - t3) >> 0x1fu)) >> 1u);
    xi_st32(self + (8), (uint32_t)(t4));
    xi_st32(self + (16), (uint32_t)(t4));
    *out_edx = (uint32_t)((int32_t)(uint32_t)(int16_t)(t2 - t3) >> 0x1fu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036e6c8u, eax, ebp, 0u, 0x104e1bf8u, edi, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(self + (64), (uint32_t)(t5));
    xi_st16(self + (68), (uint16_t)(0u));
    xi_st32(self + (128), (uint32_t)(0x3f800000u));
    xi_st16(self + (132), (uint16_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1036e4ecu)) != 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        ebp = 0x1036e4ecu;
        edi = 0x1036e4ecu;
L_1012450a: ;
        *out_edx = edi - 0x24u;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t7 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), edi - 0x24u, eax, ebp, 0u, 0x104e1bf8u, edi, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t7));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (64)) == 0u)
        {
            ebp = edi + 0x40u;
            edi = edi + 0x40u;
            goto L_1012450a;
        }
        eax = t7;
        edx = t8;
    }
    xi_st8(self + (78), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t9 = (uint32_t)(uintptr_t)((CTkMouse_ResetMouseMoveCenter((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t10 = (*out_edx);
    xi_st8(self + (134), (uint8_t)(0u));
    xi_st8(self + (135), (uint8_t)(0u));
    xi_st16(self + (166), (uint16_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) == 0u)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        edx = t10;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), 0u, edx, edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        edx = t11;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMouse_CTkMouse_SetMousePoint((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 4u), 0u, (uint32_t)(uintptr_t)(self), edi, (*out_edx), 0u, 0u, (uint32_t)(uintptr_t)(self + 4u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
L_10124563: ;
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_10124563;
    }
    xi_st32(self + (168), (uint32_t)(0u));
    xi_st8(self + (172), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
