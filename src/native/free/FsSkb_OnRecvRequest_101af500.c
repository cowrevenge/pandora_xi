/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af500 */
#define XI_TYPED
#include "FsSkb_OnRecvRequest_101af500.h"
#include "FsTextInput_isDialog_101b5c70.h"

/* not converted yet: FsSkb_openSoftKeyboard */
#ifdef XI_JUDGE32
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#ifdef XI_STACK
#define FsSkb_openSoftKeyboard(sp, a0, a1, a2, a3, a4, a5) (FsSkb_openSoftKeyboard)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define FsSkb_openSoftKeyboard(sp, a0, a1, a2, a3, a4, a5) (FsSkb_openSoftKeyboard)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void FsSkb_openSoftKeyboard(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define FsSkb_openSoftKeyboard(sp, ...) (FsSkb_openSoftKeyboard)(__VA_ARGS__)
#endif
/* not converted yet: FsSkb_Close */
#ifdef XI_JUDGE32
#include "FsSkb_Close_101aeb80.h"
#ifdef XI_STACK
#define FsSkb_Close(sp) ((uintptr_t)(uint32_t)(FsSkb_Close)((uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FsSkb_Close(sp) ((uintptr_t)(uint32_t)(FsSkb_Close)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FsSkb_Close(void);
#define FsSkb_Close(sp, ...) (FsSkb_Close)(__VA_ARGS__)
#endif
/* not converted yet: FsSkb_FsSkb_is_window_open */
#ifdef XI_JUDGE32
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#ifdef XI_STACK
#define FsSkb_FsSkb_is_window_open(sp, a1, a2, a3) (FsSkb_FsSkb_is_window_open)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define FsSkb_FsSkb_is_window_open(sp, a1, a2, a3) (FsSkb_FsSkb_is_window_open)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void FsSkb_FsSkb_is_window_open(uintptr_t *, uintptr_t *, uintptr_t *);
#define FsSkb_FsSkb_is_window_open(sp, ...) (FsSkb_FsSkb_is_window_open)(__VA_ARGS__)
#endif
uintptr_t FsSkb_OnRecvRequest(struct o_101af500_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 > 0x400u)
    {
        goto L_101af565;
    }
    if (arg1 == 0x400u)
    {
        goto L_101af56c;
    }
    if (arg1 == 4u)
    {
        goto L_101af54d;
    }
    if (arg1 != 8u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (FsSkb_FsSkb_is_window_open(-8, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101af570;
    }
    edx = t2;
    *out_edx = edx;
    t3 = (FsTextInput_isDialog((struct o_101b5c70_0 *)self->f_1c, out_eax), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_101af53e;
    }
    eax = t3;
    edx = t4;
    self->f_28 = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = FsSkb_Close(-8);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
L_101af53e:;
    self->f_28 = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = FsSkb_Close(-8);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
L_101af54d:;
    if (self->f_28 == 0u)
    {
        eax = (arg1 & 0xffffff00u) | self->f_28;
        edx = in_edx;
        goto L_101af570;
    }
    eax = (arg1 & 0xffffff00u) | self->f_28;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t9 = (uint32_t)((uint32_t)(FsSkb_openSoftKeyboard(-12, (uintptr_t)self, 0u, 0u, 0u, 0u, 0u), 0u));
    t10 = (uint32_t)(*out_edx);
    self->f_28 = (uint8_t)0u;
    *out_edx = t10;
    return t9;
L_101af565:;
    if (arg1 != 0x2000u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
L_101af56c:;
    self->f_28 = (uint8_t)0u;
    eax = arg1;
    edx = in_edx;
L_101af570:;
    *out_edx = edx;
    return eax;
}

#undef FsSkb_openSoftKeyboard
#undef FsSkb_Close
#undef FsSkb_FsSkb_is_window_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnRecvRequest(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FsSkb_OnRecvRequest((struct o_101af500_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
