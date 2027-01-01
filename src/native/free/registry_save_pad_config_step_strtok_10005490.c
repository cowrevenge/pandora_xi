/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_step_strtok_10005490.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"

void registry_save_pad_config_step_strtok(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100054edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100054ed;
    case 0x100054f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100054f9;
    case 0x10005505u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10005505;
    case 0x10005518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005518;
    case 0x1000551cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000551c;
    case 0x1000552au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000552a;
    case 0x1000552fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000552f;
    case 0x10005548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005548;
    case 0x10005551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005551;
    case 0x1000555eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000555e;
    case 0x1000556bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000556b;
    case 0x10005579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005579;
    case 0x10005580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005580;
    case 0x10005593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10005593;
    default: break;
    }

    t1 = (XI_GLOBAL(uint8_t, 0x10455c39u));
    t2 = (XI_GLOBAL(uint8_t, 0x10455c38u));
    xi_st8(pnx_sp0 + (-30), (uint8_t)((XI_GLOBAL(uint8_t, 0x10455c34u))));
    xi_st8(pnx_sp0 + (-29), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-31), (uint8_t)((uint8_t)t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10455c34u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10455c39u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10455c36u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10455c35u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10455c37u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10455c38u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    eax = 0x10455c34u;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    edx = (in_edx & 0xffffff00u) | t2;
L_100054ed: ;
    E_100054ed: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        ecx = ecx + 4u;
        goto L_100054ed;
    }
    ecx = ecx + 4u;
    E_100054f9: ;
    if (arg1 == 0u)
    {
        esi = in_esi;
    }
    else
    {
    E_10005505: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1034f9ecu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = arg1;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); t3 = fn_103129b8(XI_CAST(unsigned char *, ecx), arg1, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x30u), 0x1034f9ecu, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
L_10005518: ;
    E_10005518: ;
        if (eax == 0u) goto L_10005548;
    E_1000551c: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = ecx; t6 = fn_103128b2(eax, (pnx_sp0_src - 0x2cu), out_ecx); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 1u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        }
        else
        {
            ecx = t7;
            edx = t8;
    E_1000552a: ;
            t9 = xi_ld32(XI_PTR(unsigned char *, esi));
            xi_st8(XI_PTR(unsigned char *, t9), (uint8_t)(1u));
            eax = t9;
        }
    E_1000552f: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1034f9ecu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); t10 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x30u), 0x1034f9ecu, out_edx); }
        t11 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 0u)
        {
            eax = t10;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            edx = t11;
            esi = esi + 4u;
            goto L_10005518;
        }
        eax = t10;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        edx = t11;
L_10005548: ;
    E_10005548: ;
        if ((uint8_t)arg3 != 0u)
        {
            esi = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg3;
            esi = xi_ld32(pnx_sp0 + (-36));
    E_10005551: ;
            if (xi_ld8(pnx_sp0 + (-31)) != (XI_GLOBAL(uint8_t, 0x10455c38u)))
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-31));
                goto L_10005579;
            }
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c38u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-31));
    E_1000555e: ;
            if (xi_ld8(pnx_sp0 + (-30)) != (XI_GLOBAL(uint8_t, 0x10455c34u))) goto L_10005579;
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c34u));
    E_1000556b: ;
            if (xi_ld8(pnx_sp0 + (-29)) == (XI_GLOBAL(uint8_t, 0x10455c39u)))
            {
                ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c39u));
                goto L_10005580;
            }
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c39u));
L_10005579: ;
    E_10005579: ;
            XI_GLOBAL(uint8_t, 0x10455c40u) = (uint8_t)(1u);
L_10005580: ;
    E_10005580: ;
            t12 = (XI_GLOBAL(uint8_t, 0x10455c37u));
            XI_GLOBAL(uint8_t, 0x10455c37u) = (uint8_t)(0u);
            XI_GLOBAL(uint8_t, 0x10455c41u) = (uint8_t)((uint8_t)t12);
        }
    }
    E_10005593: ;
    *out_esi = esi;
    return;
}
