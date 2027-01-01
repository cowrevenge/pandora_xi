/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aed60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinShapePrint_102aed60.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqdfShapeRepPrint_102af040.h"

uint32_t sqinShapePrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102aed8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aed8f;
    case 0x102aedabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aedab;
    case 0x102aedb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aedb0;
    case 0x102aedbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aedbe;
    case 0x102aedddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aeddd;
    case 0x102aede3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aede3;
    case 0x102aede8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aede8;
    case 0x102aedf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aedf2;
    case 0x102aedf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aedf4;
    case 0x102aee25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee25;
    case 0x102aee29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee29;
    case 0x102aee2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee2a;
    case 0x102aee48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee48;
    case 0x102aee4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee4e;
    case 0x102aee53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee53;
    case 0x102aee5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee5d;
    case 0x102aee5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee5f;
    case 0x102aee90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee90;
    case 0x102aee91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aee91;
    case 0x102aeea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102aeea9;
    default: break;
    }

    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1)); t4 = sq_debug_printf(0x103bf314u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)arg2 < 1)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_102aed8f: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)))); sq_debug_printf(0x103bf304u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1));
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1));
            ecx = t9;
            edx = t10;
    E_102aedab: ;
            if ((int32_t)arg2 >= 2)
            {
    E_102aedb0: ;
                *out_eax = eax;
                *out_ecx = arg3 + 2u;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t11 = (sqdfShapeRepPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, arg2, arg3 + 2u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t12 = (*out_ecx);
                t13 = (*out_edx);
                eax = t11;
                ecx = t12;
                edx = t13;
            }
        }
    E_102aedbe: ;
        *out_eax = eax;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t14 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t15 = (*out_ecx);
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        *out_ecx = t15;
        *out_edx = t16;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t16)); sq_debug_printf(0x103bf2ecu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
            ecx = t17;
            edx = t18;
            ebx = in_ebx;
        }
        else
        {
            ecx = t17;
            edx = t18;
    E_102aeddd: ;
            if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1));
                ebx = in_ebx;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    E_102aede3: ;
                if ((int32_t)arg2 < 2)
                {
                    ebx = in_ebx;
                }
                else
                {
    E_102aede8: ;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) <= 0)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
                        ebx = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    E_102aedf2: ;
                        ebx = 0u;
                        ebp = 0u;
L_102aedf4: ;
    E_102aedf4: ;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t19 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        *out_ebx = ebx;
                        *out_edx = t21;
                        { xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx)); sq_debug_printf(0x103bf2d0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
                        t22 = (*out_edx);
                        t23 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
                        *out_eax = arg2;
                        *out_ecx = t23;
                        { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2)); t24 = V3fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), t23, 0u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_ecx, out_edx); }
                        t25 = (*out_ecx);
                        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x28u)))
                        {
                            eax = t24;
                            ecx = t25;
                            edx = xi_ld32(XI_PTR(unsigned char *, arg1));
                            ebx = ebx + 1u;
                            ebp = ebp + 0xcu;
                            goto L_102aedf4;
                        }
                        eax = t24;
                        ecx = t25;
                        edx = xi_ld32(XI_PTR(unsigned char *, arg1));
                        ebx = ebx + 1u;
    E_102aee25: ;
                    }
    E_102aee29: ;
                }
            }
        }
    E_102aee2a: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        *out_ebx = ebx;
        *out_ecx = t26;
        *out_edx = t27;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t28)); sq_debug_printf(0x103bf2b8u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
            ecx = t29;
            edx = t30;
        }
        else
        {
            ecx = t29;
            edx = t30;
    E_102aee48: ;
            if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    E_102aee4e: ;
                if ((int32_t)arg2 >= 2)
                {
    E_102aee53: ;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) <= 0)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
                        ebx = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    E_102aee5d: ;
                        ebx = 0u;
                        ebp = 0u;
L_102aee5f: ;
    E_102aee5f: ;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t31 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                        t32 = (*out_ecx);
                        t33 = (*out_edx);
                        *out_ebx = ebx;
                        { xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx)); t34 = sq_debug_printf(0x103bf2a0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
                        t35 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
                        *out_ecx = arg2;
                        *out_edx = t35;
                        { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2)); V3fPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), t35, 0u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_ecx, out_edx); }
                        t36 = (*out_ecx);
                        t37 = (*out_edx);
                        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x28u)))
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, arg1));
                            ecx = t36;
                            edx = t37;
                            ebx = ebx + 1u;
                            ebp = ebp + 0xcu;
                            goto L_102aee5f;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
                        ecx = t36;
                        edx = t37;
                        ebx = ebx + 1u;
                    }
    E_102aee90: ;
                }
            }
        }
    E_102aee91: ;
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t38 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t39 = (*out_edx);
        t40 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
        *out_ebx = ebx;
        *out_edx = t39;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t40)); t41 = sq_debug_printf(0x103bf294u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
    E_102aeea9: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
