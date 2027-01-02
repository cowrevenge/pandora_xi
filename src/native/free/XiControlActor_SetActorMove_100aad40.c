/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aad40 */
#define XI_TYPED
#include "XiControlActor_SetActorMove_100aad40.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_scale_inplace_100272b0.h"

void XiControlActor_SetActorMove(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    uint32_t l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1003be10_v932 *t6;
    struct o_1002c800_v1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_100aad9c;
        case 2:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100aada5;
        case 3:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_edi - 0x120u;
            goto E_100aadaf;
        case 4:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_edi - 0x120u;
            goto E_100aadbc;
        case 5:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_edi - 0x120u;
            goto E_100aadc6;
        case 6:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100aadd1;
        case 7:
            eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100aaddd;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    ((struct o_100aad40_1 *)self)->f_101 = (uint8_t)1u;
    ((struct o_100aad40_1 *)self)->f_118 = arg1;
    ((struct o_100aad40_1 *)self)->f_11c = arg2;
    ((struct o_100aad40_1 *)self)->f_120 = g_1035bcc0;
    t1 = g_1035bcc4;
    ((struct o_100aad40_1 *)self)->f_124 = t1;
    ((struct o_100aad40_1 *)self)->f_128 = g_1035bcc8;
    t2 = g_1035bccc;
    ((struct o_100aad40_1 *)self)->f_12c = t2;
    *out_eax = t1;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_100aad9c:;
    *out_edx = edx;
    matrix44_set_identity(&l_40);
    t5 = (*out_edx);
    edx = t5;
E_100aada5:;
    *out_eax = (uintptr_t)((struct o_100aad40_1 *)self)->f_0;
    *out_edx = edx;
    t6 = ((struct o_100aad40_1 *)self)->f_0;
    t7 = (struct o_1002c800_v1 *)XI_CALL_AT(-72, (uintptr_t)t6->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
E_100aadaf:;
    t9 = ((struct o_1004e8d0_v14007 *)eax)->f_4;
    l_4c.f_0 = t9;
    *out_eax = (uintptr_t)((struct o_1004e8d0_v14007 *)eax);
    *out_edx = edx;
    t10 = (XI_AT(-80) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100aadbc:;
    l_4c.f_0 = self + 0x120u;
    *out_eax = eax;
    t12 = (uint32_t)(XI_AT(-80) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(self + 0x120u), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t13 = (*out_ecx);
    eax = t12;
    ecx = t13;
E_100aadc6:;
    l_4c.f_0 = arg2;
    l_50 = (uint32_t)(self + 0x120u);
    *out_eax = eax;
    *out_edx = arg2;
    t14 = (vec3_scale_inplace((struct o_10003890_v392 *)(self + 0x120u), xi_as_f32((uint32_t)arg2), &pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100aadd1:;
    MathVector_Nop();
E_100aaddd:;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_SetActorMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiControlActor_SetActorMove(((a0) == 0x100aad9cu ? 1u : (a0) == 0x100aada5u ? 2u : (a0) == 0x100aadafu ? 3u : (a0) == 0x100aadbcu ? 4u : (a0) == 0x100aadc6u ? 5u : (a0) == 0x100aadd1u ? 6u : (a0) == 0x100aadddu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
