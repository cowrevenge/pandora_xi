/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step_10203260.h"

uint32_t XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    switch (pnx_entry)
    {
    case 0x10203272u: eax = machine_eax; ecx = in_ecx; in_ebx = machine_ebx; *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203272;
    case 0x10203279u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203279;
    case 0x10203280u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203280;
    case 0x10203284u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203284;
    case 0x1020328fu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020328f;
    case 0x10203291u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203291;
    case 0x10203295u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203295;
    case 0x1020329au: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020329a;
    case 0x102032a3u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032a3;
    case 0x102032a8u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032a8;
    case 0x102032adu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032ad;
    case 0x102032b9u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032b9;
    case 0x102032beu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032be;
    case 0x102032c3u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032c3;
    case 0x102032cdu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032cd;
    case 0x102032d3u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032d3;
    case 0x102032e5u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032e5;
    case 0x102032ecu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032ec;
    case 0x102032f0u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032f0;
    case 0x102032f8u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102032f8;
    case 0x10203300u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10203300;
    default: break;
    }

    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = 0x12u;
        ebx = in_ebx;
        esi = 0x12u;
    }
    else
    {
    E_10203272: ;
        eax = 0x10663af0u;
        ecx = 0u;
        ebx = in_ebx;
L_10203279: ;
    E_10203279: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 0x62u)) == 0u)
        {
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x62u));
            goto L_10203284;
        }
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x62u));
    E_10203280: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) == arg2) goto L_10203291;
L_10203284: ;
    E_10203284: ;
        if ((int32_t)(eax + 0x7cu) < (int32_t)0x106643a8u)
        {
            eax = eax + 0x7cu;
            ecx = ecx + 1u;
            goto L_10203279;
        }
        eax = eax + 0x7cu;
    E_1020328f: ;
        edx = 0x12u;
        esi = 0x12u;
    }
L_102032cd: ;
    E_102032cd: ;
    if ((int32_t)edx >= (int32_t)esi) goto L_102032f8;
    ecx = edx;
    E_102032d3: ;
    eax = 0x10663af0u + edx * 0x7cu;
L_102032e5: ;
    E_102032e5: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x62u)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x62u));
        goto L_102032f0;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x62u));
    E_102032ec: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == arg1) goto L_10203300;
L_102032f0: ;
    E_102032f0: ;
    if ((int32_t)(ecx + 1u) < (int32_t)esi)
    {
        eax = eax + 0x7cu;
        ecx = ecx + 1u;
        goto L_102032e5;
    }
    eax = eax + 0x7cu;
L_102032f8: ;
    E_102032f8: ;
    return eax & 0xffffff00u;
L_10203291: ;
    E_10203291: ;
    if ((int32_t)ecx < 0) goto L_102032a3;
    E_10203295: ;
    if ((int32_t)ecx > 5) goto L_102032a3;
    E_1020329a: ;
    edx = 0u;
    esi = 6u;
    goto L_102032cd;
L_102032a3: ;
    E_102032a3: ;
    if ((int32_t)ecx < 6) goto L_102032b9;
    E_102032a8: ;
    if ((int32_t)ecx > 11) goto L_102032b9;
    E_102032ad: ;
    edx = 6u;
    esi = 0xcu;
    goto L_102032cd;
L_102032b9: ;
    E_102032b9: ;
    if ((int32_t)ecx < 12)
    {
        edx = 0x12u;
        esi = 0x12u;
    }
    else
    {
    E_102032be: ;
        if ((int32_t)ecx > 17)
        {
            edx = 0x12u;
            esi = 0x12u;
        }
        else
        {
    E_102032c3: ;
            edx = 0xcu;
            esi = 0x12u;
        }
    }
    goto L_102032cd;
L_10203300: ;
    E_10203300: ;
    return (eax & 0xffffff00u) | 1u;
}
