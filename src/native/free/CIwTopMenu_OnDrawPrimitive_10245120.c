/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwTopMenu_OnDrawPrimitive_10245120.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "Cell_DrawFirstStretched_10120000.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void CIwTopMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    double d4;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    double loc_10_f;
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
    uint32_t t21;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x106218b8u)) - (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x106218b4u));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) >> 0x10u) - (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b4u)) >> 0x10u);
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(float, 0x10337eb0u)));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(float, 0x1033cae8u)));
    *out_edx = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b4u)) >> 0x10u);
    t5 = (XI_GLOBAL(uint32_t, 0x106218b4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), ebp, ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        ebx = t2;
        ebp = cow_f2bits(d3);
        esi = t6;
        edi = t1;
        loc_10_f = d4;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t2;
        ebp = cow_f2bits(d3);
        esi = t6;
        edi = t1;
        loc_10_f = d4;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (744)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (744));
            t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (28));
            t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (26));
            *out_eax = t10;
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x20u;
            t12 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t11, t10, ebp, cow_f2bits(loc_10_f), 0xf0808080u, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), ebp, cow_f2bits(loc_10_f), 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    if (esi != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            t14 = (uint32_t)((int32_t)(ebx - (uint32_t)((int32_t)ebx >> 0x1fu)) >> 1u) + 0xfu;
            t15 = (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u) + 0xfu;
            *out_ebx = ebx;
            *out_eax = t15;
            *out_edx = (uint32_t)((int32_t)edi >> 0x1fu);
            pnx_esp = pnx_sp0_src - 0x20u;
            t16 = (Cell_DrawFirstStretched(XI_CAST(unsigned char *, ecx), 0xfffffff1u, 0xfffffff1u, 0u, 0u, t15, t14, 0x40000000u, 0x40000000u, 0x40808080u, 0u, 0u, edx, esi, (pnx_esp - 0x30u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (28));
            t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (26));
            *out_eax = t19;
            *out_edx = t18;
            pnx_esp = pnx_sp0_src - 0x20u;
            t20 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t19, t18, ebp, cow_f2bits(loc_10_f), 0xf0808080u, 0u, 0u, 1u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), ebp, cow_f2bits(loc_10_f), 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
