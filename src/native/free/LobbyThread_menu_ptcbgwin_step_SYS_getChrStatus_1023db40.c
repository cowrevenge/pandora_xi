/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023db40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus_1023db40.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"

void LobbyThread_menu_ptcbgwin_step_SYS_getChrStatus(uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t in_df, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
const uint32_t self_global = 0x103601BCu;
    const uint32_t cmp_str = 0x1034F2B8u;

    /* Original stack after:
       sub esp,0x40
       push ebx / ebp / esi / edi
       esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))
       (uint32_t)(uintptr_t)(ebp) = esp + 0x10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))
    */
    const unsigned char *esp_after_pushes = pnx_sp0 + (-80);
    const unsigned char *ebp = pnx_sp0 - (64);
    uint32_t ebx = 0u;

    for (;;)
    {
        uint32_t self = xi_ld32(XI_PTR(unsigned char *, self_global) + (0));

        /* First call: FUN_100db6e0(ebx), with ecx = self. */
        xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(esp_after_pushes));
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(uintptr_t)(ebp);
        *out_esi = saved_esi;
        *out_edi = saved_edi;

        uint32_t status = (NT_SYS_getChrStatus(self, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        if (status == 0u)
            goto next;

        if (status != 1u && status != 2u)
            goto next;

        self = xi_ld32(XI_PTR(unsigned char *, self_global) + (0));

        /* Second call: FUN_100db6d0(ebx), with ecx = self and edi preset. */
        xi_st32(pnx_sp0 + (80), (uint32_t)(uintptr_t)(esp_after_pushes));
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(uintptr_t)(ebp);
        *out_esi = saved_esi;
        *out_edi = cmp_str;

        uint32_t esi = (NT_SYS_getChrName(self, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        uint32_t edi = cmp_str;
        uint32_t ecx = 2u;
        uint32_t zf = 0u;
        uint32_t df = in_df;

        /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */
        while (ecx != 0u)
        {
            uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            uint8_t d = (uint8_t)(a - b);

            zf = (d == 0u);

            esi += df ? 0xFFFFFFFFu : 1u;
            edi += df ? 0xFFFFFFFFu : 1u;
            ecx--;

            if (!zf)
                break;
        }

        if (zf)
            goto next;

        self = xi_ld32(XI_PTR(unsigned char *, self_global) + (0));

        /* Third call: FUN_100db790(ebx), with ecx = self. */
        xi_st32(pnx_sp0 + (80), (uint32_t)(uintptr_t)(esp_after_pushes));
        *out_ecx = self;
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(uintptr_t)(ebp);
        *out_esi = esi;
        *out_edi = edi;

        uint32_t value = (NetCellFont_GetRecordDwordFwd(ebx, 0u, self, 0u), 0u);

        xi_st32(pnx_sp0 + (-64), (uint32_t)(value));
        ebp += 4u;

    next:
        ebx++;
        if (!(int32_t)ebx < (int32_t)0x10u)
            break;
    }

    *out_ebx = saved_ebx;
    *out_ebp = saved_ebp;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (0)));
}
