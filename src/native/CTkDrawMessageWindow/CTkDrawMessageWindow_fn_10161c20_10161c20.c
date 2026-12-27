/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161c20 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161c20_10161c20.h"
#include "FsBufferedLog_open_1018ebc0.h"

/* not converted yet: CTkMsgWinData_StoreLogString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#ifdef XI_STACK
#define CTkMsgWinData_StoreLogString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreLogString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkMsgWinData_StoreLogString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreLogString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkMsgWinData_StoreLogString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMsgWinData_StoreLogString(sp, ...) (CTkMsgWinData_StoreLogString)(__VA_ARGS__)
#endif
/* not converted yet: CTkDrawMessageWindow_fn_10162d60 */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#ifdef XI_STACK
#define CTkDrawMessageWindow_fn_10162d60(sp, a0, a1, a3, a4) (CTkDrawMessageWindow_fn_10162d60)((struct CTkDrawMessageWindow *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define CTkDrawMessageWindow_fn_10162d60(sp, a0, a1, a3, a4) (CTkDrawMessageWindow_fn_10162d60)((struct CTkDrawMessageWindow *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CTkDrawMessageWindow_fn_10162d60(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkDrawMessageWindow_fn_10162d60(sp, ...) (CTkDrawMessageWindow_fn_10162d60)(__VA_ARGS__)
#endif
/* not converted yet: FsBufferedLog_close */
#ifdef XI_JUDGE32
#include "FsBufferedLog_close_1018ebf0.h"
#ifdef XI_STACK
#define FsBufferedLog_close(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FsBufferedLog_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define FsBufferedLog_close(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FsBufferedLog_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FsBufferedLog_close(uintptr_t, uintptr_t, uintptr_t *);
#define FsBufferedLog_close(sp, ...) (FsBufferedLog_close)(__VA_ARGS__)
#endif
void CTkDrawMessageWindow_fn_10161c20(struct o_10161c20_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10161c20_v0 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10161c20_v0 *t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = self->f_18;
    self->f_5c = 0u;
    *out_eax = (uintptr_t)t1;
    t2 = FsBufferedLog_open((struct o_1018ebc0_0 *)t1->f_64044, in_edx, out_edx);
    t3 = (*out_edx);
    t4 = CTkMsgWinData_StoreLogString(-20, (uintptr_t)self->f_18, 8u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, t3, 0u, out_eax, &pnx_callee_ecx, out_edx, 0u, 0u, 0u, 8u);
    t5 = (*out_edx);
    t6 = self->f_18;
    self->f_5c = t4;
    *out_edx = t5;
    t7 = ((uint32_t)FsBufferedLog_close(-4, (uintptr_t)t6->f_64044, t4, out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    CTkDrawMessageWindow_fn_10162d60(-4, (uintptr_t)self, t8, &pnx_callee_ecx, out_edx);
    return;
}

#undef CTkMsgWinData_StoreLogString
#undef CTkDrawMessageWindow_fn_10162d60
#undef FsBufferedLog_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161c20(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_fn_10161c20((struct o_10161c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
