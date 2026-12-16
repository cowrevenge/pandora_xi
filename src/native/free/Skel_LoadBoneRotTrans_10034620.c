/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_LoadBoneRotTrans_10034620.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_KzFQuat_normalize_10032da0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

void Skel_LoadBoneRotTrans(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
double d16;
    double d17;
    double d18;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_70;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-120)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), eax, edx, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        edx = t1;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = t1;
        t2 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t2));
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50)) <= 0)
        {
            eax = t2;
            ebp = in_ebp;
            edi = in_edi;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1045ec24u));
            loc_70 = t2;
            xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
            ebx = 0u;
            edi = ecx + 0x3au;
L_1003465a: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t3));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            t6 = 0x1045f030u + ebx * 0x34u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
            t7 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            xi_st32(XI_PTR(unsigned char *, t6) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
            t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
            xi_st32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
            xi_st32(XI_PTR(unsigned char *, t6) + (8), (uint32_t)(t9));
            t10 = xi_ld32(XI_PTR(unsigned char *, t7) + (12));
            xi_st32(XI_PTR(unsigned char *, t6) + (12), (uint32_t)(t10));
            *out_eax = t10;
            *out_edx = t9;
            t11 = (KzFQuat_fn_10032a70(), 0u);
            t12 = machine_edx;
            (KzFQuat_KzFQuat_normalize(XI_CAST(struct KzFQuat *, t6), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
            t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t15));
            d16 = xi_fr(pnx_fcw, cow_bits2f(t13) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x1045f040u + ebx * 0x34u)));
            xi_stf32(XI_PTR(unsigned char *, 0x1045f040u + ebx * 0x34u), (uint32_t)((float)d16));
            d17 = xi_fr(pnx_fcw, cow_bits2f(t14) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x1045f044u + ebx * 0x34u)));
            xi_stf32(XI_PTR(unsigned char *, 0x1045f044u + ebx * 0x34u), (uint32_t)((float)d17));
            d18 = xi_fr(pnx_fcw, cow_bits2f(t15) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x1045f048u + ebx * 0x34u)));
            xi_stf32(XI_PTR(unsigned char *, 0x1045f048u + ebx * 0x34u), (uint32_t)((float)d18));
            if (ebx != 0u)
            {
                edx = t14;
            }
            else
            {
                edx = t14;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
                t19 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
                t20 = machine_edx;
                *out_edx = t20;
                t21 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
                t22 = machine_edx;
                xi_st32(pnx_sp0 + (-132), (uint32_t)(0x4096cbe4u));
                *out_edx = t22;
                t23 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x4096cbe4u, 0x4096cbe4u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t24 = machine_edx;
                xi_st32(pnx_sp0 + (-132), (uint32_t)(0x1045f040u));
                *out_edx = t24;
                t25 = (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1045f040u, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t26 = machine_edx;
                *out_edx = t26;
                (MathVector_Nop(), 0u);
                t27 = machine_edx;
                edx = t27;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-112)))
            {
                ebx = ebx + 1u;
                edi = edi + 0x1eu;
                goto L_1003465a;
            }
            eax = xi_ld32(pnx_sp0 + (-112));
            ebp = xi_ld32(pnx_sp0 + (-124));
            edi = xi_ld32(pnx_sp0 + (-128));
        }
    }
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-120)));
    (KzFQuat_fn_10032a70(), 0u);
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
