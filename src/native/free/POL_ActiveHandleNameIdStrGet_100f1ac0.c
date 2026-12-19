/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"

uint32_t POL_ActiveHandleNameIdStrGet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f1aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1ace;
    case 0x100f1ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f1ad4;
    case 0x100f1addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f1add;
    case 0x100f1aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f1aec;
    case 0x100f1af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100f1af4;
    case 0x100f1b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f1b10;
    case 0x100f1b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f1b13;
    default: break;
    }
E_100f1ac0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100f1920u)();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f1ace:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100f15d0u)();
    eax = t4;
E_100f1ad4:
    if ((int32_t)eax < 0)
    {
        esi = eax;
        goto L_100f1b13;
    }
    esi = eax;
E_100f1add:
    t5 = xi_ld32(pnx_sp0 + (-40));
    if (t5 & 1u)
    {
        ecx = t5;
        pf = PARITY(t5 & 1u);
        zf = !(t5 & 1u);
        sf = (int32_t)(t5 & 1u) < 0;
        goto L_100f1af4;
    }
    eax = t5 & 1u;
E_100f1aec:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    return 0xffffffffu;
L_100f1af4: ;
E_100f1af4:
    t6 = xi_ld32(pnx_sp0 + (-36));
    edx = t6;
    cf = 0u;
    of = 0u;
    { /* shrd ecx, edx, 1 */ { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = ecx, b = edx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); ecx = (uint32_t)(r); } } }
    t7 = edx >> 1u & 0xfffu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    ((uint32_t (*)(void))(uintptr_t)0x10310981u)();
E_100f1b10:
L_100f1b13: ;
E_100f1b13:
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    return esi;
    return eax;
}
