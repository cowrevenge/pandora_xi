/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4b50 */
#define XI_TYPED
#include "XiModelActor_BuildWorldMatrix_100c4b50.h"
#include "KzObject_GetPos_10027cf0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiModelActor_BuildWorldMatrix(uint32_t pnx_entry, struct o_100c4b50_1 *self, struct o_10003890_v407 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100c4b50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_100c4b50_v30 *t12;
    struct o_10001520_v178 *t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_100c4b50_v30 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100c4b50_v30 *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10003640_1 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100c4b50_v30 *t7;
    struct o_10003710_t3 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b5f;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b69;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b74;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b7e;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b89;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b93;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b9d;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4ba7;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4baf;
        default:
            break;
    }
    *out_edx = in_edx;
    matrix44_set_identity(arg2);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_100c4b5f:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uint32_t)edx;
    t2 = self->f_0;
    t3 = (struct o_10003640_1 *)XI_CALL_AT(-8, (uintptr_t)t2->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
E_100c4b69:;
    t5 = ((struct o_10004a80_1 *)eax)->f_8;
    *out_eax = (uintptr_t)((struct o_10004a80_1 *)eax);
    t6 = (XI_AT(-16) matrix44_rotate_z((void *)arg2, xi_as_f32(t5), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t6;
E_100c4b74:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t7 = self->f_0;
    t8 = (struct o_10003710_t3 *)XI_CALL_AT(-8, (uintptr_t)t7->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = (uintptr_t)t8;
    edx = t9;
E_100c4b7e:;
    t10 = ((struct o_10005a40_v6916 *)eax)->f_4;
    *out_eax = t10;
    t11 = (XI_AT(-16) matrix44_rotate_y((void *)arg2, xi_as_f32(t10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t11;
E_100c4b89:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t12 = self->f_0;
    t13 = (struct o_10001520_v178 *)XI_CALL_AT(-8, (uintptr_t)t12->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t14 = (*out_edx);
    eax = (uintptr_t)t13;
    edx = t14;
E_100c4b93:;
    *out_eax = *((uint32_t *)eax);
    t15 = *((uint32_t *)eax);
    t16 = (XI_AT(-16) matrix44_rotate_x((void *)arg2, xi_as_f32(t15), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t16;
E_100c4b9d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t17 = self->f_0;
    t18 = XI_CALL_AT(-8, (uintptr_t)t17->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100c4ba7:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = KzObject_GetPos((struct o_10027cf0_0 *)arg2, (struct o_10027cf0_1 *)eax);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_100c4baf:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_BuildWorldMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiModelActor_BuildWorldMatrix(((a0) == 0x100c4b5fu ? 1u : (a0) == 0x100c4b69u ? 2u : (a0) == 0x100c4b74u ? 3u : (a0) == 0x100c4b7eu ? 4u : (a0) == 0x100c4b89u ? 5u : (a0) == 0x100c4b93u ? 6u : (a0) == 0x100c4b9du ? 7u : (a0) == 0x100c4ba7u ? 8u : (a0) == 0x100c4bafu ? 9u : 0u), (struct o_100c4b50_1 *)(uintptr_t)(a1), (struct o_10003890_v407 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_100c4b50_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
