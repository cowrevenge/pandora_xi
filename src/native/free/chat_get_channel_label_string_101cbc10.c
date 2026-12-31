/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbc10 */
#define XI_TYPED
#include "chat_get_channel_label_string_101cbc10.h"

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
uintptr_t chat_get_channel_label_string(struct o_10023290_v28 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    struct o_10023290_v28 *ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_10023290_v28 *t2;
    uintptr_t t3;
    struct o_10023290_v28 *t4;
    uintptr_t t5;
    if (((uint32_t)arg_0x8) == 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | ((uint32_t)arg_0x8);
        t2 = ((struct o_10023290_v28 *)arg_0x4);
        eax = in_eax;
        ecx = t2;
        loc_8 = (uintptr_t)t2;
        loc_c = 4u;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | ((uint32_t)arg_0x8);
        t1 = (uintptr_t)((struct o_10023290_v28 *)arg_0x4);
        eax = t1;
        ecx = self;
        loc_8 = t1;
        loc_c = 0x14u;
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_c, (uintptr_t)loc_8);
    t4 = ((struct o_10023290_v28 *)(*out_ecx));
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        goto L_101cbc4f;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101cbc4f;
    }
    arg_0x8 = 0x40u;
    arg_0x4 = 9u;
    *out_edx = edx;
    return StringPageDestroyAll(-4, (uintptr_t)ecx, arg_0x8, edx, (uint32_t)arg_0x4, arg_0x8, out_eax, out_ecx, out_edx);
L_101cbc4f:;
    return eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_get_channel_label_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) chat_get_channel_label_string((struct o_10023290_v28 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
