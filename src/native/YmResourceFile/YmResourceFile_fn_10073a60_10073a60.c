/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073a60 */
#define XI_TYPED
#include "YmResourceFile_fn_10073a60_10073a60.h"

/* not converted yet: YmResource_fn_10072030 */
#ifdef XI_JUDGE32
#include "YmResource_fn_10072030_10072030.h"
#ifdef XI_STACK
#define YmResource_fn_10072030(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmResource_fn_10072030)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmResource_fn_10072030(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmResource_fn_10072030)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmResource_fn_10072030(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmResource_fn_10072030(sp, ...) (YmResource_fn_10072030)(__VA_ARGS__)
#endif
void YmResourceFile_fn_10073a60(struct o_10073a60_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    struct o_1000fe50_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    (((uint32_t)YmResource_fn_10072030(-4, (uintptr_t)arg1, edx, 0u, out_edx)), 0u);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (!(arg2 & 1u))
    {
        eax = arg1->f_24 & 0x7fu;
        ecx = (t1 & 0xffffff00u) | ((uint8_t)arg2);
        goto L_10073aa8;
    }
    eax = arg1->f_24 & 0x7fu;
    ecx = (t1 & 0xffffff00u) | ((uint8_t)arg2);
    edx = t2;
    if (((uint32_t)eax) == 0x58u)
    {
        goto L_10073a99;
    }
    if (((uint32_t)eax) == 0x3du)
    {
        goto L_10073a99;
    }
    if (((uint32_t)eax) == 0x20u)
    {
        goto L_10073a99;
    }
    if (((uint32_t)eax) == 0x5du)
    {
        goto L_10073a99;
    }
    if (((uint32_t)eax) == 0x1bu)
    {
        goto L_10073a99;
    }
    if (((uint32_t)eax) != 0x18u)
    {
        goto L_10073aa8;
    }
L_10073a99:;
    *out_eax = (uintptr_t)arg1->f_0;
    t3 = arg1->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    arg1->f_1a = (uint8_t)(arg1->f_1a | 8u);
    return;
L_10073aa8:;
    if ((ecx & 2u) == 0u)
    {
        goto L_10073afd;
    }
    if (((uint32_t)eax) == 0xau)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x2eu)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x36u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x2au)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x29u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x2bu)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x1fu)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x21u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x25u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x39u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x31u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x30u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x13u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x49u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x44u)
    {
        goto L_10073b0c;
    }
    if (((uint32_t)eax) == 0x3eu)
    {
        goto L_10073b0c;
    }
L_10073afd:;
    if ((ecx & 4u) == 0u)
    {
        goto L_10073b17;
    }
    if ((arg1->f_1a >> 3u) & 1u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (arg1->f_1a >> 3u);
        goto L_10073b17;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | (arg1->f_1a >> 3u);
L_10073b0c:;
    *out_eax = (uint32_t)eax;
    t5 = XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    arg1->f_1a = (uint8_t)(arg1->f_1a | 8u);
    eax = t5;
L_10073b17:;
    return;
}

#undef YmResource_fn_10072030

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10073a60(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
