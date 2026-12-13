/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMsgThread_dtor_10265e80.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "CGenericList_dtor_10269ac0.h"
#include "operator_delete_10311bf0.h"

void CMsgThread_dtor(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327e26u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
        ebx = (XI_GLOBAL(uint32_t, 0x10329104u));
        loc_c = t1;
    }
    else
    {
        eax = xi_ld32(self + (8));
        ebx = (XI_GLOBAL(uint32_t, 0x10329104u));
        loc_c = t1;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))))((uint32_t)(uintptr_t)(self), eax, 0xffffffffu);
        t2 = in_ecx;
        t3 = machine_edx;
        t4 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        *out_edx = t3;
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebx))(t2, t4);
        t5 = machine_edx;
        edx = t5;
    }
    t6 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = t6;
        goto L_10265ef0;
    }
    loc_14 = t6;
L_10265ed3: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t7 = (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    *out_edx = t9;
    operator_delete(t7, eax);
    t10 = machine_edx;
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        edx = t10;
        goto L_10265ed3;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
    edx = t10;
L_10265ef0: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (CBaseList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self + 0xcu), eax, (uint32_t)(uintptr_t)(self + 0xcu), edx), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    if (xi_ld32(self + (60)) == 0u)
    {
        eax = xi_ld32(self + (60));
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(self + (60));
        ecx = t11;
        edx = t12;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebx))(ecx, eax);
        t14 = in_ecx;
        t15 = machine_edx;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t16 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292f4u))))(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u)));
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)((CGenericList_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), edx, 0u, 0u, edx), 0u));
    t19 = machine_edx;
    t20 = xi_ld32(pnx_sp0 + (-12));
    t21 = xi_ld32(pnx_sp0 + (-24));
    t22 = xi_ld32(pnx_sp0 + (-28));
    t23 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t20));
    *out_ebx = t21;
    *out_esi = t22;
    *out_edi = t23;
    *out_edx = t19;
    return;
}
