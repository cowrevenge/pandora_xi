/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270ee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_UpdateTransform_10270ee0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_UpdateTransform(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = *(uintptr_t *)(r_1099b1d0 + XI_BY(0x1c8, 0x360) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220));
    t2 = g_1099b0f4;
    g_1099cd94 = t1;
    t3 = *(uintptr_t *)(r_1099b1d0 + XI_BY(0x1cc, 0x368) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220));
    g_1099cd98 = t3;
    t4 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1d0, 0x370) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220)));
    g_1099cd9c = t4;
    t5 = *(uintptr_t *)(r_1099b1d0 + XI_BY(0x1d4, 0x378) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220));
    g_1099cda0 = t5;
    t6 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1d8, 0x380) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220)));
    g_1099cda4 = t6;
    t7 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1dc, 0x388) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220)));
    g_1099cda8 = t7;
    t8 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1e0, 0x390) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220)));
    g_1099cdac = t8;
    t9 = *(uintptr_t *)(r_1099b1d0 + XI_BY(0x1e4, 0x398) + ((int32_t)((uint32_t)t2)) * XI_BY(124, 220));
    g_1099cdb0 = t9;
    (XI_AT(-8) sqxfXformTD_Update((uintptr_t)(&g_1099cd38), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateTransform(a0, a1, a2, a3) (XI_SP(a0) StAvatar_UpdateTransform((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
