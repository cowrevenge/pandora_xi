/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_define_list_pop_10064230.h"
#include "script_define_list_pop_1006bb40.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"

uint32_t script_do_script_define_list_pop(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1006424eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006424e;
    case 0x10064252u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064252;
    case 0x10064257u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064257;
    case 0x1006425du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006425d;
    case 0x10064261u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064261;
    case 0x10064265u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064265;
    case 0x10064269u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064269;
    case 0x10064276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064276;
    case 0x10064278u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064278;
    case 0x1006427eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006427e;
    case 0x10064286u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10064286;
    case 0x1006428cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006428c;
    case 0x1006429du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006429d;
    default: break;
    }
E_10064230:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((script_dump_defines_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t4 = machine_edx;
    t5 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    if (t5 == 0u) goto L_10064276;
    eax = t5;
    esi = t5;
E_1006424e:
L_10064252: ;
E_10064252:
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    edx = arg1;
L_10064257: ;
E_10064257:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_1006427e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_1006425d:
    if ((uint8_t)eax == 0x28u) goto L_1006427e;
E_10064261:
    if ((uint8_t)eax != xi_ld8(XI_PTR(unsigned char *, edx) + (0))) goto L_10064269;
E_10064265:
    ecx = ecx + 1u;
    edx = edx + 1u;
    goto L_10064257;
L_10064269: ;
E_10064269:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    if (t6 != 0u)
    {
        eax = t6;
        esi = t6;
        goto L_10064252;
    }
L_10064276: ;
E_10064276:
    eax = 0u;
L_10064278: ;
E_10064278:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1006427e: ;
E_1006427e:
    if ((uint8_t)arg2 == 0u) goto L_1006429d;
E_10064286:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 3u) goto L_1006429d;
E_1006428c:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10064230u)(t7, 1u);
    if (t8 != 0u)
    {
        eax = t8;
        goto L_10064278;
    }
L_1006429d: ;
E_1006429d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
    return eax;
}
