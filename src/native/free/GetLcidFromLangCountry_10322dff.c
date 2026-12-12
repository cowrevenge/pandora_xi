/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322dff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLcidFromLangCountry_10322dff.h"
#include "GetPrimaryLen_103234b0.h"
#include "fn_10317480_10317480.h"

void GetLcidFromLangCountry(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10322e0au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e0a;
    case 0x10322e22u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e22;
    case 0x10322e41u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e41;
    case 0x10322e4du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e4d;
    case 0x10322e58u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e58;
    case 0x10322e5eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e5e;
    case 0x10322e6bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e6b;
    case 0x10322e75u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e75;
    case 0x10322e7au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e7a;
    case 0x10322e7eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e7e;
    case 0x10322e85u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322e85;
    default: break;
    }
E_10322dff:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));

    t2 = fn_10317480(t1, in_eax, machine_edx, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_4 = t1;
E_10322e0a:
    t5 = -(eax != 3u) + 1u;
    t6 = (XI_GLOBAL(uint32_t, 0x109b2a30u));
    XI_GLOBAL(uint32_t, 0x109b2a28u) = (uint32_t)(t5);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t7 = fn_10317480(t6, t5, machine_edx, &pnx_callee_edx);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
    loc_8 = t6;
E_10322e22:
    t9 = (XI_GLOBAL(uint32_t, 0x109b2a1cu));
    XI_GLOBAL(uint32_t, 0x109b2a1cu) = (uint32_t)(0u);
;
    t10 = (XI_GLOBAL(uint32_t, 0x109b2a28u));
    t11 = -(eax != 3u) + 1u;
    XI_GLOBAL(uint32_t, 0x109b2a20u) = (uint32_t)(t11);
;
    if (t10 == 0u)
    {
        eax = t11;
        ecx = loc_4;
E_10322e4d:
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

        t13 = GetPrimaryLen(XI_CAST(unsigned char *, ecx), t12);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
        loc_4 = t12;
E_10322e58:
        XI_GLOBAL(uint32_t, 0x109b2a24u) = (uint32_t)(eax);
;
        ecx = loc_4;
    }
    else
    {
        eax = t11;
        ecx = loc_4;
E_10322e41:
        XI_GLOBAL(uint32_t, 0x109b2a24u) = (uint32_t)(2u);
;
    }
E_10322e5e:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f4u))))(0x10322e86u, 1u);   /* kernel32.dll!EnumSystemLocalesA */
E_10322e6b:
    if (!((XI_GLOBAL(uint32_t, 0x109b2a34u)) >> 8u & 1u)) goto L_10322e7e;
    eax = (XI_GLOBAL(uint32_t, 0x109b2a34u));
E_10322e75:
    if ((eax >> 8u & 2u) == 0u) goto L_10322e7e;
E_10322e7a:
    if ((eax & 7u) != 0u) goto L_10322e85;
L_10322e7e: ;
E_10322e7e:
    t15 = (XI_GLOBAL(uint32_t, 0x109b2a34u));
    XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)(0u);
;
L_10322e85: ;
E_10322e85:
    return;
}
