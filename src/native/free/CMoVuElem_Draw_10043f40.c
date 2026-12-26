/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVBCtor_ReturnZero_10043de0.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"

void CMoVuElem_Draw(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 0x20u + 4u)) != 0u)
    {
        ebx = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 0x20u);
        if (arg4 == 0u)
        {
            t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13));
            t15 = xi_ld32(XI_PTRP(unsigned char *, ebx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x20u));
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t17), 0u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15));
            ebx = ebx * 0x20u + 0x20u;
        }
        else
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            pnx_esp = pnx_sp0_src - 0x10u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg4));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
            t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            t10 = (Gfx_CalcFVFStride(arg4, &pnx_callee_eax), pnx_callee_eax);
            t11 = (*out_edx);
            t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t9), 0u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t10));
            ebx = t8;
        }
        t18 = arg1 + xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x10u;
        KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), arg3, t18, arg2, 0u, ebx, 0u, (*out_edx), esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    }
    *out_ebx = in_ebx;
    return;
}
