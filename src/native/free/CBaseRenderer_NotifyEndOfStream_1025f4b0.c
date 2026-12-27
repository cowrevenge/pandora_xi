/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f4b0 */
#define XI_TYPED
#include "CBaseRenderer_NotifyEndOfStream_1025f4b0.h"

/* not converted yet: CBaseFilter_NotifyEvent */
#ifdef XI_JUDGE32
#include "CBaseFilter_NotifyEvent_10261a00.h"
#ifdef XI_STACK
#define CBaseFilter_NotifyEvent(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CBaseFilter_NotifyEvent)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CBaseFilter_NotifyEvent(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CBaseFilter_NotifyEvent)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CBaseFilter_NotifyEvent(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CBaseFilter_NotifyEvent(sp, ...) (CBaseFilter_NotifyEvent)(__VA_ARGS__)
#endif
/* not converted yet: CRendererPosPassThru_EOS */
#ifdef XI_JUDGE32
#include "CRendererPosPassThru_EOS_10267dc0.h"
#ifdef XI_STACK
#define CRendererPosPassThru_EOS(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CRendererPosPassThru_EOS)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CRendererPosPassThru_EOS(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CRendererPosPassThru_EOS)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CRendererPosPassThru_EOS(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CRendererPosPassThru_EOS(sp, ...) (CRendererPosPassThru_EOS)(__VA_ARGS__)
#endif
uintptr_t CBaseRenderer_NotifyEndOfStream(struct o_1025f4b0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_1025e480_10 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327738;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uintptr_t)(&self->f_94);
    l_10 = (uintptr_t)(&self->f_94);
    *out_edx = in_edx;
    XI_CALL_AT(40, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->f_94));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (self->f_64 != 0)
    {
        edx = t3;
        goto L_1025f504;
    }
    eax = self->f_64;
    ecx = t2;
    edx = t3;
    l_1c = (uintptr_t)(&self->f_94);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->f_94));
    t4 = l_c;
    *in_fs_base = t4;
    return 0u;
L_1025f504:;
    t5 = self->f_50;
    self->f_c0 = 0u;
    if (t5 != 0)
    {
        ecx = (uintptr_t)t5;
        ((uint32_t)CRendererPosPassThru_EOS(-28, 0x0u, (uintptr_t)((struct o_1025e480_10 *)ecx), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    l_1c = (uintptr_t)(&self->f_c);
    l_20 = 0u;
    l_24 = 1u;
    self->f_74 = 1u;
    *out_edx = edx;
    t7 = CBaseFilter_NotifyEvent(-40, (uintptr_t)self, 1u, 0u, (uintptr_t)(&self->f_c), &pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_1c = (uintptr_t)(&self->f_94);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)(&self->f_94));
    t10 = l_c;
    *in_fs_base = t10;
    return t7;
    return eax;
}

#undef CBaseFilter_NotifyEvent
#undef CRendererPosPassThru_EOS
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_NotifyEndOfStream(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CBaseRenderer_NotifyEndOfStream((struct o_1025f4b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
