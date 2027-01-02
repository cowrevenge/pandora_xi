/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7270 */
#define XI_TYPED
#include "game_do_Create_102b7270.h"
#include "SqVtx_Create_102a9540.h"
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"
#include "sqVtxAllocateField_102a99a0.h"

void game_do_Create(void *self, struct o_102b7270_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10299d80_v146 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) SqVtx_Create(out_eax, out_ecx, out_edx)), ((struct o_10299d80_v146 *)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t1->f_14 = arg2;
    *out_eax = arg2;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((XI_AT(-16) sqVtxAllocateField((struct o_102a99a0_0 *)t1, 0u, 3u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = XI_CALL_AT(0, (uintptr_t)c_102a99a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)3u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = XI_CALL_AT(-8, (uintptr_t)c_102a99a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)2u, (uintptr_t)2u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)3u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = game_in_file_sqshSuQuadMesh_a_shared_step(0u, (uintptr_t)t1, in_eax, (struct o_10001520_v178 *)(*out_ecx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    arg1->f_44 = t13;
    XI_CALL_AT(-44, (uintptr_t)c_102a99a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)t13, (uintptr_t)1u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)2u);
    arg1->f_34 = (uintptr_t)t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_Create((void *)(uintptr_t)(a0), (struct o_102b7270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
