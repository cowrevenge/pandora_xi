/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_Init_10124440.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t Cursor_Init(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0xc479c000u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint8_t)(0u));
    t1 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t3 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint8_t)(0u));
    t4 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t2 - t3) - (uint32_t)((int32_t)(uint32_t)(int16_t)(t2 - t3) >> 0x1fu)) >> 1u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t4));
    *out_edx = (uint32_t)((int32_t)(uint32_t)(int16_t)(t2 - t3) >> 0x1fu);
    t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036e6c8u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t5));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(0x3f800000u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint16_t)(0u));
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
        t7 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), edi - 0x24u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t7));
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x40u)) == 0u)
        {
            ebp = edi + 0x40u;
            edi = edi + 0x40u;
            goto L_1012450a;
        }
        eax = t7;
        edx = t8;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t9 = CTkMouse_ResetMouseMoveCenter(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa6u), (uint16_t)(0u));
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
        (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), 0u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        t11 = (*out_edx);
        edx = t11;
    }
    CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 4u, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t)(uintptr_t)(self) + 4u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x20u;
L_10124563: ;
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx - 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_10124563;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
}
