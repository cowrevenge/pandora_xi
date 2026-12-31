/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"
#include "CTkItemData_DrawIcon_UsssfUi_1015b970.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"
#include "TargetMenu_FindRange_10159eb0.h"
#include "TargetMenu_Init_1015af80.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x15c0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    case 0x1015bc5du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-5556)); in_esi = xi_ld32(pnx_sp0 + (-5552)); *out_edi = xi_ld32(pnx_sp0 + (-5556)); *out_esi = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bc5d;
    case 0x1015bc6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1015bc6e;
    case 0x1015bc7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bc7e;
    case 0x1015bc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bc87;
    case 0x1015bc9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bc9d;
    case 0x1015bcacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bcac;
    case 0x1015bcc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bcc6;
    case 0x1015bcf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bcf0;
    case 0x1015bd20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1015bd20;
    case 0x1015bd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_15b4 = xi_ld32(pnx_sp0 + (-5556)); loc_15b0 = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bd29;
    case 0x1015bd2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_15b4 = xi_ld32(pnx_sp0 + (-5556)); loc_15b0 = xi_ld32(pnx_sp0 + (-5552)); goto E_1015bd2b;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t1 = CTkItemDataMenber_BitFilterCalc(arg1, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t3 = (uint32_t)(uintptr_t)(CTkItemData_DrawIcon_UsssfUi((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, 0u, 0u, edi, edx, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t5 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x15a8u;
    t8 = pnx_gcall_at(pnx_esp, 0x10159ff0u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((*out_edx)), 5u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5548))));
    t9 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-5552));
    *out_edi = xi_ld32(pnx_sp0 + (-5556));
    *out_edx = t9;
    return t8;
L_1015bc9d: ;
E_1015bc9d:
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t10 = TargetMenu_FindRange(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t12 = (TargetMenu_Init((uint32_t)(pnx_sp0_src + (uint32_t)(-5548)), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_edx);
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
    xi_st32(pnx_sp0 + (-5568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5372))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-5572), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5372));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t16 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, ecx), t14, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-5372)), 0x280u, in_esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    if ((int32_t)t16 < 0)
    {
        eax = t16;
        edx = t17;
        goto L_1015bd20;
    }
    eax = t16;
    edx = t17;
E_1015bcf0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    t18 = (TargetMenu_RotateBufferOnce(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-5548))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-5560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-5564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5548))));
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x15a8u;
    t20 = pnx_gcall_at(pnx_esp, 0x10159ff0u, 0x7u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5548))), (uint32_t)(uintptr_t)((*out_edx)), 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5548))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5556))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5552))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-5548))));
    t21 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    CTkItemData_LoadItemDataNow_NOICON_shared_step(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-5548))), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-5548)), 0u, eax, t21, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-5552));
    *out_edi = xi_ld32(pnx_sp0 + (-5556));
    *out_edx = t22;
    return t20;
L_1015bd20: ;
E_1015bd20:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x15b4u);
    CTkItemData_LoadItemDataNow_NOICON_shared_step(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-5548))), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-5548)), 0u, eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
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
