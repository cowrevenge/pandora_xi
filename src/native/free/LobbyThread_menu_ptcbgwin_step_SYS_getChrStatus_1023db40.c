/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023db40 */
#define XI_TYPED
#include "LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus_1023db40.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"

void LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus(uintptr_t ecx, uintptr_t edi, uintptr_t esi, uint32_t in_df, uintptr_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#else
    struct x_YmMcb l_50;
    struct o_100013c0_t3 l_40;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t *self_global = &g_103601bc;
    struct o_1034f2b8 *cmp_str = &g_1034f2b8;
    void *esp_after_pushes = (void *)(&l_50);
    uintptr_t ebp = (uintptr_t)(&l_40);
    uint32_t ebx = 0u;
    for (; ; )
    {
        uintptr_t self = *self_global;
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        uint32_t status = (NT_SYS_getChrStatus(self, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (status == 0u)
        {
            goto next;
        }
        if ((status != 1u) && (status != 2u))
        {
            goto next;
        }
        self = *self_global;
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_esi = saved_esi;
        *out_edi = (uintptr_t)cmp_str;
        uintptr_t esi = (NT_SYS_getChrName(self, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        uintptr_t edi = (uintptr_t)cmp_str;
        uintptr_t ecx = 2u;
        uint32_t zf = 0u;
        uint32_t df = in_df;
        while (((uint32_t)ecx) != 0u)
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = ((struct o_100e3650_v71 *)edi)->f_0_1;
            uint8_t d = (uint8_t)(a - b);
            zf = d == 0u;
            esi = (uint32_t)esi + (df ? 0xFFFFFFFFu : 1u);
            edi = (uint32_t)edi + (df ? 0xFFFFFFFFu : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (zf)
        {
            goto next;
        }
        self = *self_global;
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_esi = esi;
        *out_edi = edi;
        uint32_t value = (NetCellFont_GetRecordDwordFwd(self, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        l_40.f_0 = value;
        ebp += 4u;
    next:;
        ebx++;
        if (!((int32_t)ebx) < ((int32_t)0x10u))
        {
            break;
        }
    }
    *out_ebx = saved_ebx;
    *out_ebp = saved_ebp;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

#undef l_40
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
