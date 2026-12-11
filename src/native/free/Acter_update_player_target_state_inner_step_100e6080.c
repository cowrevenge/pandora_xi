/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_update_player_target_state_inner_step_100e6080.h"

void Acter_update_player_target_state_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x100e60a4u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60a4;
    case 0x100e60a9u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60a9;
    case 0x100e60b2u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60b2;
    case 0x100e60c4u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60c4;
    case 0x100e60ccu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60cc;
    case 0x100e60d1u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60d1;
    case 0x100e60dcu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60dc;
    case 0x100e60e1u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60e1;
    case 0x100e60e2u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100e60e2;
    default: break;
    }
E_100e6080:
    edi = arg1 + 0x2cec8u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(uint16_t)arg3 > 0)
    {
E_100e60a4:
        ebx = in_ebx;
        edi = 0u;
L_100e60a9: ;
E_100e60a9:
        if (xi_ld16(XI_PTR(unsigned char *, arg2 + edi * 2u)) == 0u)
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + edi * 2u));
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + edi * 2u));
E_100e60b2:
            if ((int32_t)((uint16_t)ecx >> 3u) >= 352)
            {
                ecx = (uint16_t)ecx;
            }
            else
            {
                eax = (uint16_t)ecx >> 3u;
                ecx = (uint16_t)ecx;
E_100e60c4:
                if ((int32_t)(ecx & 0x80000007u) >= 0)
                {
                    pf = PARITY(ecx & 7u);
                    zf = (ecx & 0x80000007u) == 0u;
                    sf = (int32_t)(ecx & 0x80000007u) < 0;
                    ecx = ecx & 0x80000007u;
                    of = 0u;
                }
                else
                {
                    ecx = ecx & 0x80000007u;
E_100e60cc:
                    pf = PARITY((uint8_t)((ecx - 1u | 0xfffffff8u) + 1u));
                    zf = (ecx - 1u | 0xfffffff8u) + 1u == 0u;
                    sf = (int32_t)((ecx - 1u | 0xfffffff8u) + 1u) < 0;
                    of = (ecx - 1u | 0xfffffff8u) + 1u == 0x80000000u;
                    ecx = (ecx - 1u | 0xfffffff8u) + 1u;
                }
E_100e60d1:
                xi_st8(XI_PTR(unsigned char *, arg1 + eax + 0x2cde8u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 0x2cde8u)) | ((ecx & 0x1fu) != 0u ? (uint8_t)(1u << (ecx & 0x1fu)) : 1u))));
                ebx = (ebx & 0xffffff00u) | (uint8_t)((ecx & 0x1fu) != 0u ? (uint8_t)(1u << (ecx & 0x1fu)) : 1u);
            }
        }
E_100e60dc:
        if ((int32_t)(edi + 1u) < (int32_t)(uint16_t)arg3)
        {
            edi = edi + 1u;
            goto L_100e60a9;
        }
E_100e60e1: ;
    }
E_100e60e2:
    xi_st8(XI_PTR(unsigned char *, arg1) + (184138), (uint8_t)(1u));
    return;
}
