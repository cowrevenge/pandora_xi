/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_in_file_sqinCluster_102af7b0.h"
#include "SqdfShape_Create_102aeeb0.h"
#include "SqdfShape_InitCallbacks_102af190.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_10274950.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

uint32_t sqinCluster_in_file_sqinCluster(unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
            SqdfShape_InitCallbacks((*out_edx), (pnx_sp0_src - 0x24u), esi + 0x1cu);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            t3 = SqdfShape_Create(XI_CAST(unsigned char *, (*out_ecx)), in_df, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x24u), out_ecx, out_edx);
            t4 = arg_0x14;
            xi_st32(XI_PTR(unsigned char *, esi + 0x54u), (uint32_t)(t3));
            xi_st32(XI_PTR(unsigned char *, t3 + 0x14u), (uint32_t)(t4));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x54u)) + 0x28u), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x16eu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x54u)) + 0x18u), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x54u)) + 0x20u), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8 * 4u));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
            xi_st32(XI_PTR(unsigned char *, t5 + 0x34u), (uint32_t)(arg9 & 0xfffffffdu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x50u), (uint32_t)(arg8));
            *out_ecx = arg9 & 0xfffffffdu;
            *out_edx = t5;
            { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); t6 = sqMemPoolAlloc(0u, 0x16eu, 1u, arg8 * 4u, 0x103bf580u, in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x16fu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg8 * 4u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(t6));
            *out_ecx = t7;
            *out_edx = t8;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8 * 4u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf580u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0x16eu)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); pnx_callee_eax = (*out_eax); t9 = sqMemPoolAlloc(0u, 0x16fu, 1u, arg8 * 4u, 0x103bf580u, in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x170u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103bf580u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg8 * 0xcu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            *out_ecx = t10;
            *out_edx = t11;
            { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(arg8 * 4u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bf580u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(0x16fu)); xi_st32(pnx_sp0 + (-48), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t12 = sqMemPoolAlloc(0u, 0x170u, 1u, arg8 * 0xcu, 0x103bf580u, in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi + 0x3cu), (uint32_t)(t12));
            if ((int32_t)arg8 <= 0)
            {
                ecx = t13;
                edx = t14;
            }
            else
            {
                arg_0x4 = 0u;
                arg_0x14 = arg7 - arg6;
                eax = arg7 - arg6;
                ebx = 0u;
                edi = arg6;
L_102af883: ;
                xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x30u))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
                t15 = xi_ld32(XI_PTR(unsigned char *, eax + edi));
                xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x38u))), (uint32_t)(t15));
                t16 = arg3 + xi_ld32(XI_PTR(unsigned char *, edi)) * 0xcu;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
                t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) + arg_0x4;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
                sq_vec3_copy(XI_CAST(uint32_t *, t17), XI_CAST(uint32_t *, t16));
                t18 = arg3 + xi_ld32(XI_PTR(unsigned char *, edi)) * 0xcu;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, t18));
                t19 = (*out_ecx);
                t20 = arg_0x4 + 0xcu;
                arg_0x4 = t20;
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
            d21 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)arg8);
            xi_stf32(pnx_sp0 + (-32), (float)((float)d21));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
            sqinCluster_in_file_sqinCluster_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_sp0_src - 0x2cu), xi_as_f32(cow_f2bits(d21)), pnx_st, pnx_top, pnx_fcw); t22 = 0u;
            t23 = (*out_ecx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x44u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
            t24 = sq_vec3_copy(XI_CAST(uint32_t *, esi + 0x44u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
            ebp = xi_ld32(pnx_sp0 + (-28));
        }
    }
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_102af87f: ;
    eax = arg_0x14;
    goto L_102af883;
    return 0u;
}
