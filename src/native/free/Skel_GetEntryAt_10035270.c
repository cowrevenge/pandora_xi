/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035270 */
#define XI_TYPED
#include "Skel_GetEntryAt_10035270.h"

/* not converted yet: Skel_GetTableAfterBones */
#ifdef XI_JUDGE32
#include "Skel_GetTableAfterBones_10035250.h"
#ifdef XI_STACK
#define Skel_GetTableAfterBones(sp, a0) ((uintptr_t)(uint32_t)(Skel_GetTableAfterBones)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define Skel_GetTableAfterBones(sp, a0) ((uintptr_t)(uint32_t)(Skel_GetTableAfterBones)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t Skel_GetTableAfterBones(uintptr_t);
#define Skel_GetTableAfterBones(sp, ...) (Skel_GetTableAfterBones)(__VA_ARGS__)
#endif
void Skel_GetEntryAt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10035270_3 *in0_ecx = ((struct o_10035270_3 *)(*out_ecx));
    struct o_10035270_3 *self = in0_ecx;
    struct o_10035270_v3 *eax;
    struct o_10035270_v3 *t1;
    t1 = ((struct o_10035270_v3 *)Skel_GetTableAfterBones(-4, (uintptr_t)self));
    eax = t1;
    if (eax != 0)
    {
        goto L_1003527c;
    }
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_1003527c:;
    {
        *out_eax = (uintptr_t)(&eax->a_48[(int32_t)((uint32_t)param_1)]);
        return;
    }
}

#undef Skel_GetTableAfterBones

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetEntryAt(a0, a1, a2, a3, a4) (XI_SP(a1) Skel_GetEntryAt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
