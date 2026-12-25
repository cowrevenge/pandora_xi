/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_dtor_10269150.h"
#include "CAMEvent_dtor_10265bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "CGenericList_dtor_10269ac0.h"

void CCmdQueue_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_c;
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
    case 0x10269187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10269187;
    case 0x102691a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102691a5;
    case 0x102691bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102691ba;
    case 0x102691d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102691d8;
    case 0x102691e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102691e6;
    case 0x102691edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102691ed;
    case 0x102691fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102691fb;
    case 0x10269204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10269204;
    default: break;
    }
E_10269150:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327fbcu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(3u));
    t2 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = t2;
        edx = in_edx;
        loc_c = t1;
        goto L_102691a5;
    }
    edx = in_edx;
    loc_c = t1;
    loc_14 = t2;
L_10269187: ;
E_10269187:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t3 = (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3 + 0xcu));
    *out_edx = t4;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (12))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), (uint32_t)(uintptr_t)(t3 + 0xcu));
    t5 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        edx = t5;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10269187;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
    edx = t5;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102691a5: ;
E_102691a5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (CBaseList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x20u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(self + (56));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    if (xi_ld32(self + (56)) == 0u)
    {
        eax = t7;
        edx = t6;
        goto L_102691d8;
    }
    eax = t7;
    loc_14 = t7;
L_102691ba: ;
E_102691ba:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t8 = (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8 + 0xcu));
    *out_edx = t9;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (12))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (12))), (uint32_t)(uintptr_t)(t8 + 0xcu));
    t10 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102691ba;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
    edx = t10;
L_102691d8: ;
E_102691d8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (CBaseList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x38u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    if (xi_ld32(self + (96)) == 0u)
    {
        eax = xi_ld32(self + (96));
        edx = t11;
    }
    else
    {
        eax = xi_ld32(self + (96));
        edx = t11;
E_102691e6:
        if (xi_ld32(self + (84)) != 0u)
        {
            ecx = xi_ld32(self + (84));
E_102691ed:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));
            t13 = (*out_edx);
            xi_st32(self + (84), (uint32_t)(0u));
            edx = t13;
        }
E_102691fb:
        t14 = xi_ld32(self + (96));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_10269204:
    xi_st8(pnx_sp0 + (-4), (uint8_t)(2u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t17 = (uint32_t)(uintptr_t)((CAMEvent_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u)), 0u));
    t18 = (*out_edx);
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((CGenericList_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t20 = (*out_edx);
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_edx = t20;
    t21 = (uint32_t)(uintptr_t)((CGenericList_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t23;
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292f4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u)));   /* kernel32.dll!DeleteCriticalSection */
    t25 = (*out_edx);
    t26 = xi_ld32(pnx_sp0 + (-12));
    t27 = xi_ld32(pnx_sp0 + (-24));
    t28 = xi_ld32(pnx_sp0 + (-28));
    t29 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t26));
    *out_esi = t28;
    *out_edi = t29;
    *out_ebp = t27;
    *out_edx = t25;
    return;
}
