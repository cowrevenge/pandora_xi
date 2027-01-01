/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_partyinfo_10079310.h"
#include "RegisterConfigCallback_10193910.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "cmd_parse_on_off_10079170.h"

uint32_t cmd_partyinfo(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x1007931du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1007931d;
    case 0x10079328u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10079328;
    case 0x1007932fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007932f;
    case 0x10079336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10079336;
    case 0x10079345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10079345;
    case 0x1007934bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007934b;
    case 0x10079350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10079350;
    case 0x1007935au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007935a;
    case 0x10079374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10079374;
    case 0x1007937du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007937d;
    case 0x1007937fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007937f;
    case 0x1007938bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007938b;
    case 0x1007938eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1007938e;
    default: break;
    }
E_10079310:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1007938e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007931d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(cmd_do_strncmp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103579ecu, eax, eax, 0u, in_edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10079328:
    if (eax == 0u) goto L_1007938e;
E_1007932f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) != 0u) goto L_1007938e;
E_10079336:
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x103551e0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (cmd_parse_on_off(t4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10079345:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007937d;
    }
    eax = eax - 1u;
E_1007934b:
    if (eax == 1u)
    {
        eax = eax - 1u;
        loc_8 = 0u;
        goto L_1007937f;
    }
    eax = eax - 1u;
E_10079350:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = pnx_gcall_at(pnx_esp, 0x101938b0u, 0x0u, 0u, 0u, 0u, 1u, 0xaeu);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1007935a:
    t11 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)eax == 0u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (RegisterConfigCallback(XI_CAST(unsigned char *, (*out_ecx)), 0xaeu, 0u, t11, (eax & 0xffffff00u) | (uint8_t)eax == 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    edx = t12;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)eax == 0u);
E_10079374:
    *out_edx = edx;
    return arg3;
L_1007937d: ;
E_1007937d:
    loc_8 = 1u;
L_1007937f: ;
E_1007937f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (RegisterConfigCallback(XI_CAST(unsigned char *, (*out_ecx)), 0xaeu, 0u, loc_8, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    edx = t13;
E_1007938b:
L_1007938e: ;
E_1007938e:
    *out_edx = edx;
    return arg3;
    return eax;
}
