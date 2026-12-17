/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102867c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBMatrixArraySave_102867c0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBMatrixArraySave_inner_step_10286900.h"

uint32_t sqmdDMBMatrixArraySave(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if (arg2 != 0u) goto L_102867fc;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        goto L_102868f0;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (0)));
    t1 = (fn_10313de9(arg3, in_eax, ebx, in_ecx, edi, in_edx, esi, 0u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b839cu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b839cu, in_eax, ebx, in_ecx, edi, t2, esi, t2, &pnx_callee_ecx, &pnx_callee_edx);
    return (t3 & 0xffffff00u) | (uint8_t)(t3 | 0xffu);
L_102867fc: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
        *out_eax = arg2;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t4 = (fn_10313de9(arg3, in_eax, ebx, in_ecx, edi, in_edx, esi, 0u, &pnx_callee_eax), 0u);
        t5 = in_ecx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b8374u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
        *out_ecx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        fn_10314d95(XI_CAST(unsigned char *, in_ecx), t6, 0x103b8374u, in_eax, ebx, in_ecx, edi, t6, esi, t6, &pnx_callee_ecx, &pnx_callee_edx);
        t7 = in_ecx;
        t8 = machine_edx;
        ecx = t7;
        edx = t8;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) <= 0)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102868cc;
    }
    edi = 0u;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_1028683e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0x20u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t9 = (sqmdDMBMatrixArraySave_inner_step(arg1, edi, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), &pnx_callee_eax), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        if (t9 == 0xffffffffu)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b8330u));
            *out_ebx = arg1;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            sq_debug_printf(0x103b8330u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        }
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            eax = arg3;
            ecx = arg2;
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
            *out_eax = arg3;
            *out_ecx = arg2;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
            t12 = (fn_10313de9(arg3, in_eax, ebx, in_ecx, edi, edx, esi, 0u, &pnx_callee_eax), 0u);
            t13 = in_ecx;
            t14 = machine_edx;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b8308u));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
            *out_ebx = arg1;
            *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
            *out_ecx = t13;
            t15 = (XI_GLOBAL(uint32_t, 0x109a2788u));
            t16 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), t15, 0x103b8308u, in_eax, ebx, in_ecx, edi, t14, esi, t14, &pnx_callee_ecx, &pnx_callee_edx);
            t17 = in_ecx;
            t18 = machine_edx;
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
        t19 = arg3 << 0x10u | (uint16_t)arg2;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xefbeddbau));
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(void))(uintptr_t)0x10285fb0u)();
    t20 = in_ecx;
    t21 = machine_edx;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        ecx = t20;
        edx = t21;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1028683e;
    }
    ecx = t20;
    edx = t21;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102868cc: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        goto L_102868ec;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
L_102868d6: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xefbeddbau));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10285fb0u)(0xefbeddbau, arg3);
    t22 = in_ecx;
    t23 = machine_edx;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        ecx = t22;
        edx = t23;
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102868d6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102868ec: ;
    ebx = loc_4;
    ebp = loc_8;
    esi = loc_c;
    edi = loc_10;
L_102868f0: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
