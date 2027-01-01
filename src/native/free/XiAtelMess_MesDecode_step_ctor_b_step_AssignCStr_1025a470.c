/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a470 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_1025a470.h"
#include "Allocator_Generic_10311bfb.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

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
void XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_10154bf0_v69 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259340_1 *machine_edi, struct o_102593b0_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102593b0_6 *t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1018a760_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1018a760_0 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a484;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a4bd;
        default:
            break;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_102593b0_6 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_1025a4bd;
    }
    edx = t2;
    esi = (uintptr_t)t1;
E_1025a484:;
    ((struct o_102593b0_v23 *)esi)->f_4 = 0u;
    ((struct o_102593b0_v23 *)esi)->f_8 = 5u;
    ((struct o_102593b0_v23 *)esi)->f_0 = (uintptr_t)c_1033cecc;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t3 = TextInputFiles_AssignCStr(-16, (uintptr_t)(&((struct o_102593b0_v23 *)esi)->f_c), (uintptr_t)arg1, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    ((struct o_102593b0_v23 *)esi)->f_0 = (uintptr_t)c_1033ced8;
    *out_edx = t4;
    t5 = ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)self, (struct o_100141c0_0 *)((struct o_102593b0_v23 *)esi));
    t6 = ((struct o_1018a760_0 *)(*out_ecx));
    t7 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (ptr_is_null((uint32_t *)t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1025a4bd:;
E_1025a4bd:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)self, 0);
    t9 = ((struct o_1018a760_0 *)(*out_ecx));
    t10 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (ptr_is_null((uint32_t *)t9, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef TextInputFiles_AssignCStr
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr(((a0) == 0x1025a484u ? 1u : (a0) == 0x1025a4bdu ? 2u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_10154bf0_v69 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10259340_1 *)(uintptr_t)(a6), (struct o_102593b0_6 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
