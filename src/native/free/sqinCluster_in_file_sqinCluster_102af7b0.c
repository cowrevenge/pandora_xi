/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_in_file_sqinCluster_102af7b0.h"
#include "SqdfShape_InitCallbacks_102af190.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_10274950.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void sqinCluster_in_file_sqinCluster(unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d21;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
    }
    else
    {
        esi = arg_0x4;
        if (arg3 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
            ebp = in_ebp;
        }
        else
        {
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x1cu));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-28)));
            ((uint32_t (*)(uint32_t))(uintptr_t)0x102af190u)(esi + 0x1cu);
            t1 = in_ecx;
            t2 = machine_edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t3 = ((uint32_t (*)(void))(uintptr_t)0x102aeeb0u)();
            t4 = arg_0x14;
            xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(t3));
            xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(t4));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (40), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x16eu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (24), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (32), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8 * 4u));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
            xi_st32(XI_PTR(unsigned char *, t5) + (52), (uint32_t)(arg9 & 0xfffffffdu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(arg8));
            *out_ecx = arg9 & 0xfffffffdu;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
            t6 = sqMemPoolAlloc(0u, 1u, arg8 * 4u, 0x103bf580u, 0x16eu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t7 = in_ecx;
            t8 = machine_edx;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x16fu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg8 * 4u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t6));
            *out_ecx = t7;
            *out_edx = t8;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
            t9 = sqMemPoolAlloc(0u, 1u, arg8 * 4u, 0x103bf580u, 0x16fu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t10 = in_ecx;
            t11 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x170u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg8 * 0xcu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            *out_ecx = t10;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
            t12 = sqMemPoolAlloc(0u, 1u, arg8 * 0xcu, 0x103bf580u, 0x170u, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t13 = in_ecx;
            t14 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t12));
            if ((int32_t)arg8 <= 0)
            {
                ecx = t13;
                edx = t14;
            }
            else
            {
                arg_0x4 = (uint32_t)(0u);
                arg_0x14 = (uint32_t)(arg7 - arg6);
                eax = arg7 - arg6;
                ebx = 0u;
                edi = arg6;
L_102af883: ;
                xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (48))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                t15 = xi_ld32(XI_PTR(unsigned char *, eax + edi));
                xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (56))), (uint32_t)(t15));
                t16 = arg3 + xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * 0xcu;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
                t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (60)) + arg_0x4;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-28)));
                (sq_vec3_copy(XI_CAST(uint32_t *, t17), XI_CAST(uint32_t *, t16)), 0u);
                t18 = arg3 + xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * 0xcu;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
                (sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, t18)), 0u);
                t19 = in_ecx;
                t20 = arg_0x4 + 0xcu;
                arg_0x4 = (uint32_t)(t20);
                if ((int32_t)(ebx + 1u) < (int32_t)arg8)
                {
                    ebx = ebx + 1u;
                    edi = edi + 4u;
                    goto L_102af87f;
                }
                ecx = t19;
                edx = t20;
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            d21 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)(int32_t)arg8);
            xi_stf32(pnx_sp0 + (-32), (float)((float)d21));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
            t22 = (sqinCluster_in_file_sqinCluster_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), cow_f2bits(d21), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t23 = in_ecx;
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x44u));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
            t24 = (sq_vec3_copy(XI_CAST(uint32_t *, esi + 0x44u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
            t25 = machine_edx;
            eax = t24;
            edx = t25;
            ebp = xi_ld32(pnx_sp0 + (-28));
        }
    }
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_102af87f: ;
    eax = arg_0x14;
    goto L_102af883;
}
