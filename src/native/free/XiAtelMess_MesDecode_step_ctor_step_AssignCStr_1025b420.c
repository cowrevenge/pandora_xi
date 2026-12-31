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
void XiAtelMess_MesDecode_step_ctor_step_AssignCStr(uint32_t pnx_entry, struct o_1025a0e0_1 *self, struct o_101334c0_v154 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1025a0e0_1 *machine_edi, struct o_1025a0e0_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1025a0e0_6 *t1;
    uintptr_t *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1025b434;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1025b46d;
        default:
            break;
    }
E_1025b420:;
    t1 = ((struct o_1025a0e0_6 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), out_eax, out_ecx, out_edx)));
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
    ((struct o_1025a0e0_v19 *)esi)->f_4 = 0u;
    ((struct o_1025a0e0_v19 *)esi)->f_8 = 9u;
    ((struct o_1025a0e0_v19 *)esi)->f_0 = (uintptr_t)c_1033cee0;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t3 = TextInputFiles_AssignCStr(-16, (uintptr_t)(&((struct o_1025a0e0_v19 *)esi)->f_c), (uintptr_t)arg1, 0u, edx, out_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    ((struct o_1025a0e0_v19 *)esi)->f_0 = (uintptr_t)c_1033cefc;
    *out_edx = t4;
    t5 = (uint32_t)((uint32_t)(DmsgText_AppendNode((struct o_10259ee0_0 *)self, (struct o_10018310_3 *)((struct o_1025a0e0_v19 *)esi), out_edx), 0u));
    t6 = ((uintptr_t *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    (DmsgText_HasNoHead(t6, out_eax), 0u);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1025b46d:;
E_1025b46d:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t9 = (uint32_t)((uint32_t)(DmsgText_AppendNode((struct o_10259ee0_0 *)self, 0, out_edx), 0u));
    t10 = ((uintptr_t *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    (DmsgText_HasNoHead(t10, out_eax), 0u);
    t12 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}

#undef TextInputFiles_AssignCStr
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_AssignCStr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_step_AssignCStr(((a0) == 0x1025b434u ? 1u : (a0) == 0x1025b46du ? 2u : 0u), (struct o_1025a0e0_1 *)(uintptr_t)(a1), (struct o_101334c0_v154 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1025a0e0_1 *)(uintptr_t)(a6), (struct o_1025a0e0_6 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
