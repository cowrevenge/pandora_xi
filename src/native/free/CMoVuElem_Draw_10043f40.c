/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVBCtor_ReturnZero_10043de0.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"

uint32_t CMoVuElem_Draw(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    { pnx_callee_eax = reg_eax; t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        ebx = eax;
        esi = eax * 0x20u + (uint32_t)(uintptr_t)(self);
        if (arg4 == 0u)
        {
            t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
            t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 2u, t14, t13);
            t15 = xi_ld32(XI_PTR(unsigned char *, ebx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x20u));
            t16 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu)))) + 0x14cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu)))), 0u, 4u, t17, 0u, t16, t15);
            ebx = ebx * 0x20u + 0x20u;
        }
        else
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t2));
            t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t4 = xi_ld32(XI_PTR(unsigned char *, t2));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x130u)), 0x12u, 0u, t3, 0u, 2u, t2, arg4);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
            reg_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            *out_edx = edx;
            t7 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu))));
            t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            { pnx_callee_eax = reg_eax; t10 = (Gfx_CalcFVFStride(arg4, &pnx_callee_eax), pnx_callee_eax); }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
            ebx = t8;
            edi = t9;
            t12 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, ebx + 0x14cu)), 0x12u, 0u, t12, 0u, 4u, edi, 0u, t12, eax);
        }
        t18 = arg1 + xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        *out_ebx = ebx;
        reg_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t19 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t20 = KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, t19 + 0xdc8u))), arg3, t18, arg2, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        eax = t20;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}
