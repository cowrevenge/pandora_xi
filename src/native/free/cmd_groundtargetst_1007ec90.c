/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ec90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_groundtargetst_1007ec90.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmd_groundtargetst(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[600];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 560;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007eca2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_1007eca2;
    case 0x1007ecb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007ecb3;
    case 0x1007ecbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007ecba;
    case 0x1007ecbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007ecbf;
    case 0x1007ecc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007ecc4;
    case 0x1007ecf3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_1007ecf3;
    case 0x1007ed1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007ed1e;
    default: break;
    }
E_1007ec90:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007ecf3:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0xc4u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-532), xi_ld32(pnx_sp0 + (-512)));
        t10 = (config_get_value(0xc4u, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-516), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0x13fu));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(9u));
        *out_ecx = t11;
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
        t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x13fu);
        t14 = (*out_ecx);
        xi_st32(pnx_sp0 + (-520), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-504)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-508))));
        t15 = (*out_edx);
        edx = t15;
        esi = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007eca2:
        xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-516)));
        t1 = (fn_103128b2(eax), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((int32_t)t1 >= 1)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
E_1007ecba:
            if ((int32_t)esi > 100)
            {
E_1007ecbf:
                esi = 0x64u;
            }
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
E_1007ecb3:
            esi = 1u;
        }
E_1007ecc4:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0xc4u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
        t4 = (FsConfig_setConfigValue(0xc4u, esi, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-520), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0x13eu));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(9u));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-520)));
        t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x13eu);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-508)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-512))));
        t9 = (*out_edx);
        edx = t9;
        esi = xi_ld32(pnx_sp0 + (-516));
    }
E_1007ed1e:
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-512)));
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t16 = (*out_edx);
    *out_esi = esi;
    *out_edx = t16;
    return arg3;
    return eax;
}
