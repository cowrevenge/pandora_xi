/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "Lobby_release_resources_100446a0.h"
#include "YmResource_fn_10071050_10071050.h"

void LobbyScreen_ReleaseResource(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_ecx, in_edi, edx, in_esi, in_pf, in_sf, in_zf, eax, in_edi, edx, in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t1 = machine_edx;
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t1;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t3 = machine_edx;
                (YmResource_fn_10071050(eax, 0x10669094u, 0u, edx, 0u), 0u);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
            }
        }
    }
    return;
}
