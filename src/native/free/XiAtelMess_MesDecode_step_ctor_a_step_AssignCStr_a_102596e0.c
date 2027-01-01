/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102596e0 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a_102596e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgCodeNode_do_Append_10259780.h"
#include "DmsgText_GetDataPtr_10258710.h"
#include "DmsgText_get_member_indirect_10258720.h"

/* not converted yet: TextInputFiles_AssignCStr */
#ifdef XI_JUDGE32
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#ifdef XI_STACK
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TextInputFiles_AssignCStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AssignCStr(sp, ...) (TextInputFiles_AssignCStr)(__VA_ARGS__)
#endif
void XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(struct o_10259340_1 *self, uintptr_t arg1, uint32_t arg2, struct o_10154cb0_1 *arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_102596e0_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = ((struct o_102596e0_v3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_10259766;
    }
    edx = t2;
    esi = (uintptr_t)t1;
    ((struct o_102596e0_v3 *)esi)->f_10 = arg1;
    ((struct o_102596e0_v3 *)esi)->f_4 = 0u;
    ((struct o_102596e0_v3 *)esi)->f_8 = 6u;
    ((struct o_102596e0_v3 *)esi)->f_0 = (uintptr_t)c_1033ceac;
    ((struct o_102596e0_v3 *)esi)->f_c = arg2;
    ((struct o_102596e0_v3 *)esi)->f_14 = 0xffffffffu;
    *out_eax = arg2;
    *out_edx = edx;
    t3 = TextInputFiles_AssignCStr(-20, (uintptr_t)(&((struct o_102596e0_v3 *)esi)->f_20), 0u, 0u, edx, out_eax, &pnx_callee_ecx, out_edx);
    t4 = (*out_edx);
    ((struct o_102596e0_v3 *)esi)->f_30 = 0u;
    ((struct o_102596e0_v3 *)esi)->f_2c = (uintptr_t)arg3;
    t5 = (DmsgText_GetDataPtr((struct o_1003b210_v286 *)arg3, out_eax), (*out_eax));
    ((struct o_102596e0_v3 *)esi)->f_34 = (uint32_t)(t5 == 2u);
    ((struct o_102596e0_v3 *)esi)->f_0 = (uintptr_t)c_1033cec0;
    *out_edx = t5 == 2u;
    t6 = (DmsgText_get_member_indirect((struct o_10258720_0 *)arg3, out_eax), (*out_eax));
    t7 = (*out_edx);
    ((struct o_102596e0_v3 *)esi)->f_1c = t6;
    ((XI_AT(-16) DmsgCodeNode_do_Append(0u, self, (struct o_10259780_2 *)((struct o_102596e0_v3 *)esi), (struct o_10259780_3 *)eax, in_edi, edx, (uintptr_t)((struct o_102596e0_v3 *)esi), (struct o_100d54c0_v501 *)in_edi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
L_10259766:;
    ((XI_AT(-16) DmsgCodeNode_do_Append(0u, self, 0, (struct o_10259780_3 *)eax, in_edi, edx, esi, (struct o_100d54c0_v501 *)in_edi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
}

#undef TextInputFiles_AssignCStr

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_a((struct o_10259340_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10154cb0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
