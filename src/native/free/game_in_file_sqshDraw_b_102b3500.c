/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshDraw_b_102b3500.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVec_Normalize_10274910.h"
#include "game_in_file_sqshCurves_a_102ae020.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqshDraw_in_file_sqshDraw_102b3360.h"

uint32_t game_in_file_sqshDraw_b(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d15;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102b3513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3513;
    case 0x102b351eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102b351e;
    case 0x102b3525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3525;
    case 0x102b3532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3532;
    case 0x102b353eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b353e;
    case 0x102b3541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b3541;
    case 0x102b3547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b3547;
    case 0x102b3549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b3549;
    case 0x102b354fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b354f;
    case 0x102b35a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35a2;
    case 0x102b35aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35aa;
    case 0x102b35b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35b7;
    case 0x102b35ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35cc;
    case 0x102b35d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35d2;
    case 0x102b35ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35eb;
    case 0x102b35efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b35ef;
    case 0x102b3620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b3620;
    case 0x102b3624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102b3624;
    case 0x102b365fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102b365f;
    default: break;
    }
E_102b3500:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = arg_0x4;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        edx = in_edx;
        goto L_102b365f;
    }
    eax = arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
E_102b3513:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        goto L_102b365f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
E_102b351e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (76)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
        goto L_102b3532;
    }
E_102b3525:
    arg_0x4 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return sqshDraw_in_file_sqshDraw(0u, XI_CAST(unsigned char *, ecx), eax, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebp), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi));        
L_102b3532: ;
E_102b3532:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (68)) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        esi = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
E_102b353e:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
        esi = 0u;
L_102b3541: ;
E_102b3541:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) <= (int32_t)esi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_102b3547:
            esi = eax;
        }
E_102b3549:
        if (edx != 1u)
        {
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_102b3541;
        }
        ecx = ecx + 4u;
        edx = edx - 1u;
    }
E_102b354f:
    t1 = (esi - 3u) * edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t2 = (SqMem_AllocZeroed(t1, 0xcu, 0x103bfd88u, 0x275u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x24u;
    t5 = (SqMem_AllocZeroed(t1, 0xcu, 0x103bfd88u, 0x276u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x34u;
    t8 = (SqMem_AllocZeroed(t1, 4u, 0x103bfd88u, 0x277u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((int32_t)t1 <= 0)
    {
        ecx = t8;
        ebp = t2;
        esi = t1;
        edi = t5;
        loc_4 = t2;
        loc_8 = t8;
        goto L_102b35aa;
    }
    eax = 0u;
    ecx = t8;
    ebp = t2;
    esi = t1;
    edi = t5;
    loc_4 = t2;
    loc_8 = t8;
L_102b35a2: ;
E_102b35a2:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + ecx), (uint32_t)(eax));
    if ((int32_t)(eax + 1u) < (int32_t)esi)
    {
        eax = eax + 1u;
        goto L_102b35a2;
    }
L_102b35aa: ;
E_102b35aa:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68));
        edx = arg_0x4;
        goto L_102b3624;
    }
    edx = arg_0x4;
    ebx = 0u;
L_102b35b7: ;
E_102b35b7:
    t9 = arg_0x4;
    *out_eax = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (game_in_file_sqshCurves_a(XI_CAST(unsigned char *, (*out_ecx)), ebp, edi, t9, ebx, esi, ebx, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)esi <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
E_102b35cc:
        arg_0x8 = (uint32_t)(esi);
        ebp = edi;
L_102b35d2: ;
E_102b35d2:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        (SqVec_Normalize(ebp, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = xi_fpop(pnx_st, pnx_top);
        t16 = arg_0x8 - 1u;
        t17 = arg_0x8;
        arg_0x8 = (uint32_t)(t16);
        if (t17 != 1u)
        {
            eax = t16;
            ecx = t13;
            edx = t14;
            ebp = ebp + 0xcu;
            goto L_102b35d2;
        }
        eax = t16;
        ecx = t13;
        edx = t14;
E_102b35eb:
        ebp = loc_4;
    }
E_102b35ef:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t18 = (game_in_file_sqshDraw_shared_step_a(ebp, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x20u;
    t21 = (game_in_file_sqshDraw_a_shared_step_c(edi), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    pnx_esp = pnx_sp0_src - 0x24u;
    t24 = (sqgxShapeBegin(0u, 0u, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t25 = (*out_edx);
    *out_ecx = loc_8;
    *out_edx = t25;
    t26 = pnx_gcall_at(pnx_esp, 0x1028a820u, 0x0u, 0u, 0u, 0u, 3u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_8));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    pnx_esp = pnx_sp0_src - 0x18u;
    t29 = game_in_file_sqshDraw_shared_step(ebp, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)))
    {
        ecx = t30;
        edx = arg_0x4;
        ebx = ebx + 1u;
        goto L_102b35b7;
    }
    eax = t29;
    edx = arg_0x4;
E_102b3620:
    ecx = loc_8;
L_102b3624: ;
E_102b3624:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t31 = sqMemFree(ecx, 0x103bfd88u, 0x29cu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    pnx_esp = pnx_sp0_src - 0x24u;
    t34 = sqMemFree(ebp, 0x103bfd88u, 0x29du, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x30u;
    t37 = sqMemFree(edi, 0x103bfd88u, 0x29eu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t38;
    return t37;
L_102b365f: ;
E_102b365f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t39 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    arg_0x8 = (uint32_t)(0x103bfd80u);
    arg_0x4 = (uint32_t)(0x103beaa4u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t41;
    return sq_debug_printf(t40, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));        
}
