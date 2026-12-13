/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoUtilReadChannelData_1027d300.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "sq_debug_printf_102858b0.h"

void sqmoUtilReadChannelData(unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
double d13;
    double d15;
    double d18;
    double d19;
    double d20;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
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
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1027d469;
    }
    edi = arg_0x4;
    if ((int32_t)arg_0x8 < 1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1027d469;
    }
    esi = arg_0x8;
    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_1027d469;
    }
    if (arg4 == 0u)
    {
        eax = arg3;
        edx = arg4;
        goto L_1027d469;
    }
    if ((int32_t)arg3 <= 0)
    {
        ecx = 0u;
        goto L_1027d348;
    }
    ecx = 0u;
L_1027d33d: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg4 + ecx * 4u)) == 1u) goto L_1027d348;
    if ((int32_t)(ecx + 1u) < (int32_t)arg3)
    {
        ecx = ecx + 1u;
        goto L_1027d33d;
    }
    ecx = ecx + 1u;
L_1027d348: ;
    if (ecx == arg3) goto L_1027d48a;
    if ((int32_t)(esi - 1u) <= 0) goto L_1027d48a;
    ecx = esi - 1u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    arg_0x8 = (uint32_t)(ecx);
    ebx = 3u;
    loc_30 = in_ebx;
    loc_34 = in_esi;
    loc_38 = in_edi;
    loc_3c = in_ebp;
L_1027d365: ;
    if ((int32_t)arg3 <= 0) goto L_1027d450;
    ebp = arg3 + ebx - 3u;
    esi = 0u;
L_1027d373: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg4 + esi * 4u)) != 1u)
    {
        esi = esi + 1u;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + esi * 4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + esi * 4u - 4u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + esi * 4u - 8u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + esi * 4u - 0xcu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-60)));
        (SqQuat_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t4, t3, t2, t1), 0u);
        t5 = ebp * 4u + edi + esi * 4u + 0xcu;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
        t6 = ebp * 4u + edi + esi * 4u + 4u;
        t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        arg_0x4 = (uint32_t)(t6);
        t8 = ebp * 4u + edi + esi * 4u + 8u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))));
        t9 = ebp * 4u + edi + esi * 4u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t10));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-80)));
        t11 = (SqQuat_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), xi_ld32(XI_PTR(unsigned char *, t9) + (0)), t10, xi_ld32(XI_PTR(unsigned char *, t8) + (0)), t7), 0u);
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-100)));
        t12 = StAvatar_UpdateCameraFollow_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), &pnx_callee_st, &pnx_callee_top, 0u);
        d13 = xi_fpop(pnx_st, pnx_top);
        if (d13 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            t14 = arg_0x4;
            d15 = (double)xi_ldf32(pnx_sp0 + (-32));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-44))) + (0), (uint32_t)((float)-d15));
            t16 = xi_ld32(pnx_sp0 + (-36));
            t17 = xi_ld32(pnx_sp0 + (-40));
            d18 = (double)xi_ldf32(pnx_sp0 + (-28));
            xi_stf32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)((float)-d18));
            d19 = (double)xi_ldf32(pnx_sp0 + (-24));
            xi_stf32(XI_PTR(unsigned char *, t17) + (0), (uint32_t)((float)-d19));
            d20 = (double)xi_ldf32(pnx_sp0 + (-20));
            xi_stf32(XI_PTR(unsigned char *, t16) + (0), (uint32_t)((float)-d20));
        }
        esi = esi + 4u;
    }
    if ((int32_t)esi < (int32_t)arg3) goto L_1027d373;
L_1027d450: ;
    t21 = arg_0x8 - 1u;
    t22 = arg_0x8;
    arg_0x8 = (uint32_t)(t21);
    if (t22 != 1u)
    {
        ebx = arg3 + ebx;
        goto L_1027d365;
    }
    *out_ebx = loc_30;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_3c;
    return;
L_1027d469: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x138u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b4584u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-60)));
    t23 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t24 = in_ecx;
    t25 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b4568u));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    (sq_debug_printf(0x103b4568u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_1027d48a: ;
    return;
}
