/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025afd0 */
#define XI_TYPED
#include "DmsgText_AppendIdString_1025afd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_LinkNode_1025b120.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void DmsgText_AppendIdString(struct o_10259340_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_100be760_v2000 *arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_1025afd0_v9 *esi;
    uintptr_t t1;
    struct o_1025afd0_v9 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg2 != 0xffffffffu)
    {
        goto L_1025afe7;
    }
    *out_edx = in_edx;
    *out_eax = (DmsgText_HasNoHead((uint32_t *)self, out_eax), (uint32_t)(*out_eax));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_1025afe7:;
    *out_eax = in_eax;
    t2 = ((struct o_1025afd0_v9 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), out_eax, &pnx_callee_ecx, out_edx)));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        goto L_1025b045;
    }
    esi = t2;
    esi->f_14 = arg4;
    esi->f_4 = 0u;
    esi->f_8 = 7u;
    esi->f_0 = (uintptr_t)c_1033cee0;
    esi->f_c = arg1;
    esi->f_10 = arg2;
    *out_eax = arg1;
    *out_edx = (uintptr_t)arg3;
    t4 = (XI_AT(-20) TextInputFiles_AssignCStr((struct o_1018d2b0_0 *)(&esi->f_18), arg3, 0u, edx, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (*out_edx);
    esi->f_24 = 0u;
    esi->f_0 = (uintptr_t)c_1033cee4;
    *out_edx = t5;
    *out_eax = DmsgText_LinkNode(self, (struct o_100141c0_0 *)esi, edx, &pnx_callee_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_1025b045:;
    *out_edx = edx;
    *out_eax = DmsgText_LinkNode(self, 0, edx, &pnx_callee_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendIdString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) DmsgText_AppendIdString((struct o_10259340_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100be760_v2000 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
