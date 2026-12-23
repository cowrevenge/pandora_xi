/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "Lobby_release_resources_100446a0.h"
#include "YmResource_fn_10071050_10071050.h"

void LobbyScreen_ReleaseResource(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t1 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t1;
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t3 = (*out_edx);
                (YmResource_fn_10071050(eax, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
            }
        }
    }
    return;
}
