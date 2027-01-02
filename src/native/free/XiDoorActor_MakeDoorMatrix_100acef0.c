/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acef0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"
#include "XiDoorActor_XiDoorActor_compose_door_matrix_100acf90.h"

void XiDoorActor_MakeDoorMatrix(struct o_100acef0_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d9;
    uintptr_t t1;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
    t3 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x5ec, 0xbd8) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)));
    t4 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x5e8, 0xbd0) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)));
    t5 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x5e4, 0xbc8) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32));
    *out_eax = t5;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t6 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t7 = XI_CALL_AT(-16, (uintptr_t)((struct o_100364e0_v203 *)t6)->a_0[0].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3);
    t8 = (*out_edx);
    d9 = (double)self->a_624[(int32_t)((uint32_t)arg1)].f_0;
    d10 = (double)self->a_624[(int32_t)((uint32_t)arg1)].f_4;
    d11 = (double)self->a_624[(int32_t)((uint32_t)arg1)].f_8;
    ((struct o_1003be10_v466 *)t2)->f_3c = 0x3f800000u;
    ((struct o_1003be10_v466 *)t2)->f_30 = (float)((float)d9);
    ((struct o_1003be10_v466 *)t2)->f_34 = (float)((float)d10);
    ((struct o_1003be10_v466 *)t2)->f_38 = (float)((float)d11);
    ((XI_AT(-32) XiDoorActor_XiDoorActor_compose_door_matrix((struct o_100acf90_0 *)self, arg1, t2, arg2, (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t12 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t13 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t13)->f_a90 = t12;
    ((struct o_10027de0_v40 *)t13)->a_a10[(int32_t)((uint32_t)t12)].f_0 = t2;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_MakeDoorMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) XiDoorActor_MakeDoorMatrix((struct o_100acef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
