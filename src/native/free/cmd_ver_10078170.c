/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_ver_10078170.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiFileManager_getSysFileStat_101c4bf0.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "XiFileStat_ctor_101be260.h"
#include "XiFileStat_dtor_101be2a0.h"
#include "fn_10312031_10312031.h"

uint32_t cmd_ver(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[644];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 604;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    case 0x10078190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078190;
    case 0x10078194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078194;
    case 0x1007819fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1007819f;
    case 0x100781a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100781a4;
    case 0x100781aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100781ae;
    case 0x100781b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100781b0;
    case 0x100781b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100781b9;
    case 0x100781ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100781ce;
    case 0x10078208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078208;
    case 0x10078214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078214;
    case 0x10078228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078228;
    case 0x10078246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10078246;
    default: break;
    }
E_10078170:
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st8(pnx_sp0 + (-548), (uint8_t)(0xbfu));
    xi_st8(pnx_sp0 + (-547), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-546), (uint8_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-576), xi_ld32(pnx_sp0 + (-548)));

    t2 = (XiFileManager_getVersionString(t1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10078190:
    if (eax == 0u)
    {
E_100781b0:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

        XiFileStat_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        edx = t8;
E_100781b9:
        xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(0x1035800cu));
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

        (XiFileManager_getSysFileStat(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100781ce:
        t9 = (uint8_t)xi_ld32(pnx_sp0 + (-527));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t9));
        t10 = (uint8_t)xi_ld32(pnx_sp0 + (-526));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(t10));
        t11 = (uint8_t)xi_ld32(pnx_sp0 + (-525));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(t11));
        t12 = (uint8_t)xi_ld32(pnx_sp0 + (-524));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(0x10357ff4u));
        xi_st32(pnx_sp0 + (-572), (uint32_t)(0x1047d240u));
        *out_eax = t11;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

        t13 = fn_10312031(0u, XI_CAST(unsigned char *, 0x1047d240u), 0x10357ff4u, t12, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_10078208:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

        t15 = (XiFileStat_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544)))), 0u);
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
    }
    else
    {
E_10078194:
        *out_eax = eax;
        t4 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

        t5 = (XiFileManager_getVersionString(t4, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
E_1007819f:
        edx = 0x1047d240u;
L_100781a4: ;
E_100781a4:
        t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t7));
        if ((uint8_t)t7 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t7;
            edx = edx + 1u;
            goto L_100781a4;
        }
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
E_100781ae: ;
    }
E_10078214:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x1047d240u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10357fe8u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10357fe8u, 0x1047d240u, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    edx = t17;
E_10078228:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-548)));

    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    edx = t18;
E_10078246:
    *out_edx = edx;
    return arg_0xc;
    return eax;
}
