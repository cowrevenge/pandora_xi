/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b090 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_step_HasNoHead_1025b090.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_LinkNode_1025b120.h"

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
void XiAtelMess_MesDecode_step_ctor_step_HasNoHead(struct o_1025a0e0_1 *self, uint32_t arg1, struct o_101334c0_v154 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1025afd0_v9 *esi;
    uint32_t t1;
    struct o_1025afd0_v9 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 != 0xffffffffu)
    {
        goto L_1025b0a7;
    }
    *out_edx = in_edx;
    *out_eax = (DmsgText_HasNoHead((uintptr_t *)self, out_eax), (uint32_t)(*out_eax));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return;
L_1025b0a7:;
    *out_eax = in_eax;
    t2 = ((struct o_1025afd0_v9 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), out_eax, &pnx_callee_ecx, out_edx)));
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        goto L_1025b105;
    }
    edx = t3;
    esi = t2;
    esi->f_4 = 0u;
    esi->f_8 = 7u;
    esi->f_0 = (uintptr_t)c_1033cee0;
    esi->f_c = 0u;
    esi->f_10 = arg1;
    esi->f_14 = arg3;
    *out_eax = arg3;
    *out_edx = edx;
    t4 = TextInputFiles_AssignCStr(-20, (uintptr_t)(&esi->f_18), (uintptr_t)arg2, 0u, edx, out_eax, &pnx_callee_ecx, out_edx);
    t5 = (*out_edx);
    esi->f_24 = 0u;
    esi->f_0 = (uintptr_t)c_1033cee4;
    *out_edx = t5;
    *out_eax = DmsgText_LinkNode(self, (struct o_10018310_3 *)esi, (uint32_t)edx, &pnx_callee_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_1025b105:;
    *out_edx = (uint32_t)edx;
    *out_eax = DmsgText_LinkNode(self, 0, (uint32_t)edx, &pnx_callee_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}

#undef TextInputFiles_AssignCStr

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_HasNoHead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_step_HasNoHead((struct o_1025a0e0_1 *)(uintptr_t)(a0), (a1), (struct o_101334c0_v154 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
