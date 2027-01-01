/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5fe0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#include "config_get_value_10193850.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_release_status_by_tag */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_release_status_by_tag)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_release_status_by_tag)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_release_status_by_tag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, ...) (XiSkeletonActor_XiSkeletonActor_release_status_by_tag)(__VA_ARGS__)
#endif
uintptr_t XiSkeletonActor_XiSkeletonActor_part_is_hidden(struct o_100cf0b0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu))) & 0x3ffu) == 0u)
    {
        eax = ((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu));
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu));
        if (arg1 != 0)
        {
            goto L_100d600d;
        }
        ebx = 0x31307721u;
    L_100d6017:;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t1 = (config_get_value(0xbeu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (t1 == 1u)
        {
            edx = t2;
            goto L_100d6039;
        }
        edx = t2;
        *out_edx = edx;
        t3 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-28, (uintptr_t)self, ebx, 0u, 0u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, ebx, 0u, 0u);
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_100d6052;
        }
        edx = t4;
    L_100d6039:;
        t5 = (uint32_t)self->f_840 & (((~(1u << ((uint32_t)arg1 & 0x1fu))) << 8u) | 0xfffc00ffu);
        self->f_840 = t5;
        eax = t5;
    }
L_100d6052:;
    *out_edx = edx;
    return eax;
L_100d600d:;
    if (arg1 != 1u)
    {
        edx = in_edx;
        goto L_100d6052;
    }
    ebx = 0x31317721u;
    goto L_100d6017;
    return 0u;
}

#undef XiSkeletonActor_XiSkeletonActor_release_status_by_tag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_part_is_hidden(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_is_hidden((struct o_100cf0b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
