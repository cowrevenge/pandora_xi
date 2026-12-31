/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100721f0 */
#define XI_TYPED
#include "CMoResource_Destroy_100721f0.h"

/* not converted yet: YmResourceFile_Sub */
#ifdef XI_JUDGE32
#include "YmResourceFile_Sub_10073b80.h"
#ifdef XI_STACK
#define YmResourceFile_Sub(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmResourceFile_Sub(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmResourceFile_Sub(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmResourceFile_Sub(sp, ...) (YmResourceFile_Sub)(__VA_ARGS__)
#endif
/* not converted yet: YmResourceFile_fn_10074180 */
#ifdef XI_JUDGE32
#include "YmResourceFile_fn_10074180_10074180.h"
#ifdef XI_STACK
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmResourceFile_fn_10074180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResourceFile_fn_10074180(sp, ...) (YmResourceFile_fn_10074180)(__VA_ARGS__)
#endif
uintptr_t CMoResource_Destroy(struct o_100721f0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100542f0_v48 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((self->f_1a_2 >> 1u) & 1u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_1a_2;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_1a_2;
        self->f_1a_2 = (uint16_t)((uint16_t)(((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u))));
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
        *out_edx = in_edx;
        t1 = YmResourceFile_Sub(-12, 0x0u, (uintptr_t)self, edx, in_esi, out_eax, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        if (!(self->f_1a_1 & 1u))
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            t3 = self->f_14;
            self->f_1a_1 = (uint8_t)(self->f_1a_1 & 0xfeu);
            *out_eax = (uintptr_t)t3;
            t4 = ((uint32_t)YmResourceFile_fn_10074180(-12, 0x0u, g_1047d128, (uintptr_t)t3, eax, g_1047d128, out_edx, &pnx_callee_esi));
            *out_edx = self->a_0[0];
            t5 = self->a_0[0];
            t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_100721f0_v21 *)t5)->a_0[6].f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YmResourceFile_Sub
#undef YmResourceFile_fn_10074180

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_Destroy(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoResource_Destroy((struct o_100721f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
