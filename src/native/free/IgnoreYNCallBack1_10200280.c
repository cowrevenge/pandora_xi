/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200280 */
#define XI_TYPED
#include "IgnoreYNCallBack1_10200280.h"

/* not converted yet: gcFriendRegist */
#ifdef XI_JUDGE32
#include "gcFriendRegist_100e69f0.h"
#ifdef XI_STACK
#define gcFriendRegist(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(gcFriendRegist)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define gcFriendRegist(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(gcFriendRegist)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t gcFriendRegist(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcFriendRegist(sp, ...) (gcFriendRegist)(__VA_ARGS__)
#endif
/* not converted yet: gcFriendReRegist */
#ifdef XI_JUDGE32
#include "gcFriendReRegist_100e6a60.h"
#ifdef XI_STACK
#define gcFriendReRegist(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcFriendReRegist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define gcFriendReRegist(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcFriendReRegist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t gcFriendReRegist(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcFriendReRegist(sp, ...) (gcFriendReRegist)(__VA_ARGS__)
#endif
/* not converted yet: gcFriendSearchPolIdHn */
#ifdef XI_JUDGE32
#include "gcFriendSearchPolIdHn_100e6c70.h"
#ifdef XI_STACK
#define gcFriendSearchPolIdHn(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcFriendSearchPolIdHn)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define gcFriendSearchPolIdHn(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcFriendSearchPolIdHn)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t gcFriendSearchPolIdHn(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcFriendSearchPolIdHn(sp, ...) (gcFriendSearchPolIdHn)(__VA_ARGS__)
#endif
/* not converted yet: CTkMsgWinData_CTkMsgWinData_AddMsg */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddMsg)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddMsg)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_AddMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, ...) (CTkMsgWinData_CTkMsgWinData_AddMsg)(__VA_ARGS__)
#endif
void IgnoreYNCallBack1(struct o_10200280_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    char cVar1;
    struct o_10200280_v8 *iVar2;
    iVar2 = ((struct o_10200280_v8 *)gcFriendSearchPolIdHn(-16, (uintptr_t)((struct x_CTkMsgWinData *)(*out_ecx)), param_1->f_0, param_1->f_4, param_1->f_3c, (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx));
    if (iVar2 == 0)
    {
        cVar1 = ((uint32_t)gcFriendRegist(-28, 1, 0, param_1->f_0, param_1->f_4, param_1->f_3c, (uintptr_t)(&param_1->p_10), 0u, &pnx_callee_ecx, out_edx));
    }
    else
    {
        cVar1 = ((uint32_t)gcFriendReRegist(-16, (uintptr_t)((struct x_CTkMsgWinData *)(*out_ecx)), 1, 0, (uintptr_t)iVar2, (*out_edx), 0u, &pnx_callee_ecx, out_edx));
    }
    if (cVar1 != '\0')
    {
        CTkMsgWinData_CTkMsgWinData_AddMsg(-8, (uintptr_t)((struct x_CTkMsgWinData *)(*out_ecx)), (*out_edx), (*out_eax), 24u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 24u, 0u, 0u, out_eax, out_edx, 0u);
    }
    return;
}

#undef gcFriendRegist
#undef gcFriendReRegist
#undef gcFriendSearchPolIdHn
#undef CTkMsgWinData_CTkMsgWinData_AddMsg

/* the judge's shim includes this file and calls it with 32-bit words */
#define IgnoreYNCallBack1(a0, a1, a2, a3, a4) (XI_SP(a1) IgnoreYNCallBack1((struct o_10200280_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
