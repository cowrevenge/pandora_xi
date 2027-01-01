/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b420 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_step_AssignCStr_1025b420.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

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
void XiAtelMess_MesDecode_step_ctor_step_AssignCStr(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_10154bf0_v69 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259340_1 *machine_edi, struct o_102593b0_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_1018a760_0 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1018a760_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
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
            goto E_1025b434;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025b46d;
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
        goto L_1025b46d;
    }
    edx = t2;
    esi = (uintptr_t)t1;
E_1025b434:;
    ((struct o_102593b0_v23 *)esi)->f_4 = 0u;
    ((struct o_102593b0_v23 *)esi)->f_8 = 9u;
    ((struct o_102593b0_v23 *)esi)->f_0 = (uintptr_t)c_1033cee0;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t3 = TextInputFiles_AssignCStr(-16, (uintptr_t)(&((struct o_102593b0_v23 *)esi)->f_c), (uintptr_t)arg1, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    ((struct o_102593b0_v23 *)esi)->f_0 = (uintptr_t)c_1033cefc;
    *out_edx = t4;
    t5 = DmsgText_AppendNode((struct o_10259120_0 *)self, (struct o_100141c0_0 *)((struct o_102593b0_v23 *)esi), out_edx);
    t6 = ((struct o_1018a760_0 *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_HasNoHead((uint32_t *)t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1025b46d:;
E_1025b46d:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = DmsgText_AppendNode((struct o_10259120_0 *)self, 0, out_edx);
    t10 = ((struct o_1018a760_0 *)(*out_ecx));
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_HasNoHead((uint32_t *)t10, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}

#undef TextInputFiles_AssignCStr
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_AssignCStr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(((a0) == 0x1025b434u ? 1u : (a0) == 0x1025b46du ? 2u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_10154bf0_v69 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10259340_1 *)(uintptr_t)(a6), (struct o_102593b0_6 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
