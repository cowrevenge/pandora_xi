/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[5640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 5600;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_15b0;
    uint32_t loc_15b4;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    case 0x1015bc5du: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-5556)); in_esi = xi_ld32(pnx_sp0 + (-5552)); *out_edi = xi_ld32(pnx_sp0 + (-5556)); *out_esi = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bc5d;
    case 0x1015bc6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); goto E_1015bc6e;
    case 0x1015bc7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bc7e;
    case 0x1015bc87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bc87;
    case 0x1015bc9du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bc9d;
    case 0x1015bcacu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bcac;
    case 0x1015bcc6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bcc6;
    case 0x1015bcf0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bcf0;
    case 0x1015bd20u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1015bd20;
    case 0x1015bd29u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_15b4 = xi_ld32(pnx_sp0 + (-5556)); loc_15b0 = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bd29;
    case 0x1015bd2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_15b4 = xi_ld32(pnx_sp0 + (-5556)); loc_15b0 = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bd2b;
    default: break;
    }
E_1015bc40:
    xi_st32(pnx_sp0 + (-5552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-5556), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        edx = in_edx;
        loc_15b0 = in_esi;
        loc_15b4 = in_edi;
        goto L_1015bd29;
    }
E_1015bc5d:
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(arg1));
    *out_eax = 0x15acu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-5576), xi_ld32(pnx_sp0 + (-5556)));
    t1 = pnx_gcall(0x10159fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        loc_15b0 = in_esi;
        loc_15b4 = in_edi;
        goto L_1015bd2b;
    }
    eax = t1;
    edx = t2;
E_1015bc6e:
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-5564), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    t3 = pnx_gcall(0x1015b970u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    t4 = machine_edx;
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t3;
        edx = t4;
        goto L_1015bc9d;
    }
    eax = t3;
    ecx = t3;
    edx = t4;
E_1015bc7e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    t5 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, ecx));
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1015bc9d;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1015bc87:
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5564), (uint32_t)(ecx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5544)));
    t8 = pnx_gcall(0x10159ff0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5548))));
    t9 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-5552));
    *out_edi = xi_ld32(pnx_sp0 + (-5556));
    *out_edx = t9;
    return t8;
L_1015bc9d: ;
E_1015bc9d:
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5544), xi_ld32(pnx_sp0 + (-5556)));
    t10 = pnx_gcall(0x10159eb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t11 = machine_edx;
    if (t10 == 0u)
    {
        edx = t11;
        loc_15b0 = xi_ld32(pnx_sp0 + (-5552));
        loc_15b4 = xi_ld32(pnx_sp0 + (-5556));
        goto L_1015bd29;
    }
    eax = t10;
    edx = t11;
    edi = t10;
E_1015bcac:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    t12 = pnx_gcall(0x1015af80u, 0x0u, 0u, 0u, 0u, 0u);
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-252), (uint32_t)(arg1));
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_1015bd20;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
E_1015bcc6:
    t14 = (arg1 * 5u + xi_ld32(XI_PTR(unsigned char *, edi) + (12)) * 5u - xi_ld32(XI_PTR(unsigned char *, edi) + (4)) * 5u) << 0xau;
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-5564), (uint32_t)(0x280u));
    xi_st32(pnx_sp0 + (-5568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5372))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-5572), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5372));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    t16 = pnx_gcall(0x101c4740u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5372))), 0x280u, (uint32_t)(uintptr_t)(t14));
    t17 = machine_edx;
    if ((int32_t)t16 < 0)
    {
        eax = t16;
        edx = t17;
        goto L_1015bd20;
    }
    eax = t16;
    edx = t17;
E_1015bcf0:
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    t18 = pnx_gcall(0x1015b3c0u, 0x0u, 0u, 0u, 0u, 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5548))));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5544)));
    t20 = pnx_gcall(0x10159ff0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5548))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5548))));
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (5544), xi_ld32(pnx_sp0 + (-5556)));
    pnx_gcall(0x1015af60u, 0x0u, 0u, 0u, 0u, 0u);
    t22 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-5552));
    *out_edi = xi_ld32(pnx_sp0 + (-5556));
    *out_edx = t22;
    return t20;
L_1015bd20: ;
E_1015bd20:
    xi_st32(pnx_sp0 + (5556), xi_ld32(pnx_sp0 + (-5556)));
    pnx_gcall(0x1015af60u, 0x0u, 0u, 0u, 0u, 0u);
    t23 = machine_edx;
    edx = t23;
    loc_15b0 = xi_ld32(pnx_sp0 + (-5552));
    loc_15b4 = xi_ld32(pnx_sp0 + (-5556));
L_1015bd29: ;
E_1015bd29:
    eax = 0u;
L_1015bd2b: ;
E_1015bd2b:
    *out_esi = loc_15b0;
    *out_edi = loc_15b4;
    *out_edx = edx;
    return eax;
    return eax;
}
