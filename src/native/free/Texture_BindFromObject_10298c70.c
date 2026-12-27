/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298c70 */
#define XI_TYPED
#include "Texture_BindFromObject_10298c70.h"

/* not converted yet: sqgxTextureSet */
#ifdef XI_JUDGE32
#include "sqgxTextureSet_10281c40.h"
#define sqgxTextureSet(a0) (sqgxTextureSet)((uint32_t)(uintptr_t)(a0))
#else
extern void sqgxTextureSet(uintptr_t);
#endif
/* not converted yet: sqgxTextureClut */
#ifdef XI_JUDGE32
#include "sqgxTextureClut_10281d80.h"
#define sqgxTextureClut(a0, a1, a2, a3) (sqgxTextureClut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxTextureClut(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void Texture_BindFromObject(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10298c70_4 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_10298c70_4 *)arg_0x4) == 0)
    {
        goto L_10298c92;
    }
    esi = ((struct o_10298c70_4 *)arg_0x4);
    t1 = esi->f_14;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (sqgxTextureSet(t1), 0u);
    t3 = (*out_edx);
    t4 = esi->f_18;
    arg_0x4 = t4;
    *out_edx = t3;
    sqgxTextureClut(t4, t2, out_ecx, out_edx);
    return;
    return;
L_10298c92:;
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t5 = (sqgxTextureSet(0xffffffffu), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x4 = 0xffffffffu;
    *out_edx = t7;
    sqgxTextureClut(t6, t5, out_ecx, out_edx);
    return;
    return;
}

#undef sqgxTextureSet
#undef sqgxTextureClut

/* the judge's shim includes this file and calls it with 32-bit words */
#define Texture_BindFromObject(a0, a1, a2, a3, a4, a5, a6, a7) Texture_BindFromObject((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
