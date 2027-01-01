/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb040 */
#define XI_TYPED
#include "YkWndFriendMain_MakeList_101eb040.h"
#include "YkWndListItem_Set_101f4b20.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t YkWndFriendMain_MakeList(struct o_101eb040_0 *self, struct o_10130c00_2 *arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_101eb040_v1 *t2;
    struct o_101eb040_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_54;
    t2 = self->f_60;
    t2->a_0[(int32_t)t1].f_0 = (uint8_t)0u;
    t2->a_0[(int32_t)t1].f_2 = (uint16_t)((uint16_t)arg2);
    t3 = &t2->a_0[(int32_t)t1];
    arg1->a_28[8] = (uintptr_t)t3;
    t4 = self->a_90[(int32_t)((uint32_t)arg2)];
    *out_eax = t4;
    t5 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x20u, t4, (uintptr_t)t2, out_edx);
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = StringPageDestroyAll(-24, (uintptr_t)((void *)(*out_ecx)), 0x2cu, (*out_edx), 0xeu, 0x2cu, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    arg1->a_28[9] = t8;
    if (self->a_a4[(int32_t)((uint32_t)arg2)] != 0u)
    {
        eax = ((uint32_t)t8 & 0xffffff00u) | self->a_a4[(int32_t)((uint32_t)arg2)];
        edx = t9;
        YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 1u, (uintptr_t)(&g_10381fbc), edx, out_edx);
    }
    t10 = self->f_54 + 1u;
    t11 = self->f_5c;
    self->f_54 = t10;
    return (t10 * 0x54u) + (uint32_t)t11;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_MakeList(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndFriendMain_MakeList((struct o_101eb040_0 *)(uintptr_t)(a0), (struct o_10130c00_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
