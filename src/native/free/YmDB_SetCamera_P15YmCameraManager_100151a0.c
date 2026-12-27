/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100151a0 */
#define XI_TYPED
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.h"

/* not converted yet: YmDB_SetCamera_PA4_f */
#ifdef XI_JUDGE32
#include "YmDB_SetCamera_PA4_f_10015120.h"
#define YmDB_SetCamera_PA4_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, ...) (YmDB_SetCamera_PA4_f)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
extern void YmDB_SetCamera_PA4_f(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: YmCameraManager_MakeMatrix */
#ifdef XI_JUDGE32
#include "YmCameraManager_MakeMatrix_10021c10.h"
#define YmCameraManager_MakeMatrix(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t YmCameraManager_MakeMatrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmDB_SetCamera_P15YmCameraManager(struct o_100151a0_0 *self, struct x_YmCameraManager *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10003710_v50 *t1;
    uint32_t t2;
    l_4 = in_ebx;
    l_8 = in_ebp;
    l_c = in_esi;
    l_10 = in_edi;
    *out_edx = in_edx;
    t1 = ((struct o_10003710_v50 *)YmCameraManager_MakeMatrix((uintptr_t)arg1, in_ebx, edi, (uint32_t)(*out_edx), esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&l_50);
    ecx = 0x10u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    (YmDB_SetCamera_PA4_f((uintptr_t)self, l_50, l_4c, l_48, l_44, l_40, l_3c, l_38, l_34, l_30, l_2c, l_28, l_24, l_20, l_1c, l_18, l_14, esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)self, l_50, l_4c, l_48, l_44, l_40, l_3c, l_38, l_34, l_30, l_2c, l_28, l_24, l_20, l_1c, l_18, l_14), (uint32_t)pnx_callee_eax);
    self->f_50 = (uintptr_t)arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_SetCamera_P15YmCameraManager(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YmDB_SetCamera_P15YmCameraManager((struct o_100151a0_0 *)(uintptr_t)(a0), (struct x_YmCameraManager *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9))
