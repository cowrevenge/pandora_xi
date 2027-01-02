/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c58c0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_free_request_101c58c0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager_XiFileManager_free_request(void *self, struct o_10001520_v178 *arg1, uint32_t arg2, struct o_10001520_v178 *arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0xffffffffu)
    {
        goto L_101c58d7;
    }
    *out_eax = (uintptr_t)arg1;
    t1 = (uint32_t)(XI_AT(-8) operator_delete((uintptr_t)arg1, out_eax, &pnx_callee_ecx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_101c58d7:;
    if (arg3 == 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)arg3;
        ecx = arg2 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = arg2 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = arg2;
    }
    g_10662dc8 = arg2;
    *out_edx = edx;
    return arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_free_request(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) XiFileManager_XiFileManager_free_request((void *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
