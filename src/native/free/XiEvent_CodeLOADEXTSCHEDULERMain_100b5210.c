/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADEXTSCHEDULERMain_100b5210.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiSkeletonActor_ReadEventMotionRes_100d2110.h"
#include "XiSkeletonActor_ReadTpcEventMotionRes_100d2220.h"

uint32_t XiEvent_CodeLOADEXTSCHEDULERMain(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b5241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b5241;
    case 0x100b5264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b5264;
    case 0x100b5288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b5288;
    case 0x100b52a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52a1;
    case 0x100b52c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52c1;
    case 0x100b52cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52cb;
    case 0x100b52deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52de;
    case 0x100b52f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52f1;
    case 0x100b52fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b52fc;
    case 0x100b5307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b5307;
    case 0x100b533du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100b533d;
    case 0x100b534du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b534d;
    case 0x100b5357u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b5357;
    case 0x100b5373u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b5373;
    case 0x100b5382u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b5382;
    case 0x100b539bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b539b;
    case 0x100b53aau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b53aa;
    case 0x100b53c3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b53c3;
    case 0x100b53d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b53d2;
    case 0x100b53ebu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_100b53eb;
    case 0x100b5404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b5404;
    case 0x100b540cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b540c;
    case 0x100b542eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100b542e;
    case 0x100b543du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b543d;
    case 0x100b5445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b5445;
    case 0x100b544du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b544d;
    case 0x100b547cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b547c;
    case 0x100b5492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b5492;
    case 0x100b54a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b54a8;
    case 0x100b54bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b54bf;
    case 0x100b54c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b54c9;
    case 0x100b54dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b54df;
    default: break;
    }
E_100b5210:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    pnx_esp = pnx_sp0_src - 0x24u;
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t2, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        ecx = t4;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_100b54a8;
    }
E_100b5241:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t5 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    pnx_esp = pnx_sp0_src - 0x24u;
    t7 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t6, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_ecx);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        ecx = t8;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_100b54a8;
    }
E_100b5264:
    t9 = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u;
    t10 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t10 * 4u)) == 0u)
    {
        eax = t9;
        ecx = (uint16_t)t10;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    eax = t9;
    ecx = (uint16_t)t10;
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t10 * 4u));
    loc_14 = t9;
E_100b5288:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
E_100b52a1:
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ebp) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != xi_ld32(pnx_sp0 + (-8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (120));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (120));
E_100b52c1:
    if (ecx != xi_ld32(pnx_sp0 + (-4)))
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
E_100b52cb:
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (288));
    if (!(t13 >> 9u & 1u))
    {
        ecx = t13;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    ecx = t13;
E_100b52de:
    t14 = xi_ld32(XI_PTR(unsigned char *, ebp) + (288));
    if (!(t14 >> 9u & 1u))
    {
        eax = t14;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    eax = t14;
    edx = t14 >> 9u;
E_100b52f1:
    if (!(ecx >> 7u & 1u))
    {
        ecx = ecx >> 7u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    ecx = ecx >> 7u;
E_100b52fc:
    if (!(eax >> 7u & 1u))
    {
        eax = eax >> 7u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_100b54a8;
    }
    eax = eax >> 7u;
E_100b5307:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t15 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xbu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u)) != 0u)
    {
        eax = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u));
        edx = t16;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
        loc_4 = t15;
        loc_8 = t17;
        goto L_100b542e;
    }
    eax = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u));
    edx = t16;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
    loc_4 = t15;
    loc_8 = t17;
L_100b533d: ;
E_100b533d:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t18 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_edx);
    if (arg1 != 0u)
    {
        eax = t18;
        edx = t19;
E_100b5404:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        (XiSkeletonActor_ReadTpcEventMotionRes(XI_CAST(unsigned char *, edi), eax, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t36 = (*out_edx);
        edx = t36;
    }
    else
    {
        eax = t18;
        edx = t19;
E_100b534d:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        if ((int32_t)eax < 3072)
        {
E_100b5373:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
    t22 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            t23 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            if ((int32_t)t22 < 2048)
            {
                eax = t22;
                edx = t23;
E_100b539b:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
    t26 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t27 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                if ((int32_t)t26 < 1024)
                {
                    eax = t26;
                    edx = t27;
E_100b53c3:
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x24u;
    t30 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                    t31 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                    if ((int32_t)t30 < 512)
                    {
                        eax = t30;
                        edx = t31;
E_100b53eb:
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x24u;
    t34 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t34 + 0x7d68u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                        (XiSkeletonActor_ReadEventMotionRes(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t34 + 0x7d68u, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t35 = (*out_edx);
                        edx = t35;
                    }
                    else
                    {
                        eax = t30;
                        edx = t31;
E_100b53d2:
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x24u;
    t32 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t32 + 0xbfefu));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                        (XiSkeletonActor_ReadEventMotionRes(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t32 + 0xbfefu, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t33 = (*out_edx);
                        edx = t33;
                    }
                }
                else
                {
                    eax = t26;
                    edx = t27;
E_100b53aa:
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x24u;
    t28 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t28 + 0xdc19u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                    (XiSkeletonActor_ReadEventMotionRes(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t28 + 0xdc19u, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t29 = (*out_edx);
                    edx = t29;
                }
            }
            else
            {
                eax = t22;
                edx = t23;
E_100b5382:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x24u;
    t24 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t24 + 0xe95bu));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                (XiSkeletonActor_ReadEventMotionRes(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t24 + 0xe95bu, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t25 = (*out_edx);
                edx = t25;
            }
        }
        else
        {
E_100b5357:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x24u;
    t20 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t20 + 0x10323u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            (XiSkeletonActor_ReadEventMotionRes(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t20 + 0x10323u, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t21 = (*out_edx);
            edx = t21;
        }
    }
E_100b540c:
    t37 = xi_ld32(self + (608));
    xi_st8(XI_PTR(unsigned char *, arg1 + t37 + 0x160u), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u)) == 0u)
    {
        eax = (t37 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100b533d;
    }
    eax = (t37 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (608)) + 0x160u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_100b542e: ;
E_100b542e:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t38 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        eax = t38;
        goto L_100b54df;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_100b543d:
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-4));
E_100b5445:
        if (ebx != 0x78787878u)
        {
E_100b544d:
            pnx_esp = pnx_sp0_src - 0x24u;
            (XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            t41 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
            t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0));
            xi_st32(XI_PTR(unsigned char *, t42) + (492), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, t42) + (500), (uint32_t)(t41));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t43 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t41), 0u);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            ecx = t44;
            edx = t45;
        }
    }
E_100b547c:
    t46 = xi_ld32(self + (608));
    xi_st8(XI_PTR(unsigned char *, arg1 + t46 + 0x160u), (uint8_t)(0u));
    if ((uint8_t)arg3 == 0u)
    {
        eax = (t46 & 0xffffff00u) | (uint8_t)arg3;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        eax = (t46 & 0xffffff00u) | (uint8_t)arg3;
E_100b5492:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xfu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x24u;
    t47 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t47));
        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (680))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(edi));
        t49 = (*out_ecx);
        eax = t48;
        ecx = t49;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
L_100b54a8: ;
E_100b54a8:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xfu)));
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (598));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (598));
E_100b54bf:
        xi_st16(self + (598), (uint16_t)((uint16_t)(eax + 2u)));
        eax = eax + 2u;
    }
E_100b54c9:
    xi_st8(self + (602), (uint8_t)((uint8_t)arg2));
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return (eax & 0xffffff00u) | 1u;
L_100b54df: ;
E_100b54df:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
    return eax;
}
