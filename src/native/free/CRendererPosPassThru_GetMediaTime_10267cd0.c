/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererPosPassThru_GetMediaTime_10267cd0.h"

uint32_t CRendererPosPassThru_GetMediaTime(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    case 0x10267d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, machine_ebx - 0x1cu); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10267d08;
    case 0x10267d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10267d27;
    case 0x10267d4cu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10267d4c;
    case 0x10267d50u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10267d50;
    case 0x10267d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x1cu); goto E_10267d68;
    default: break;
    }
E_10267cd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327ef8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (72)) != 1u) goto L_10267d27;
    eax = xi_ld32(self + (72));
    ecx = t2;
    edx = t3;
E_10267d08:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));   /* kernel32.dll!LeaveCriticalSection */
    t4 = (*out_edx);
    t5 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t5));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return 0x80004005u;
L_10267d27: ;
E_10267d27:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1033f148u));
    t6 = xi_ld32(self + (60));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = xi_ld32(self + (56));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t7;
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (52))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 0x1033f148u));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (arg2 == 0u)
    {
        eax = arg2;
        ecx = t10;
        edx = t11;
        edi = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        edi = t9;
E_10267d4c:
        if ((int32_t)edi < 0)
        {
            eax = arg2;
        }
        else
        {
E_10267d50:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1033f148u));
            t12 = xi_ld32(self + (68));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
            t13 = xi_ld32(self + (64));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
            *out_eax = arg2;
            *out_edx = xi_ld32(self + (0));
            t14 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t15 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (52))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0x1033f148u));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
            edi = t15;
        }
    }
E_10267d68:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));   /* kernel32.dll!LeaveCriticalSection */
    t18 = (*out_edx);
    t19 = xi_ld32(pnx_sp0 + (-12));
    t20 = xi_ld32(pnx_sp0 + (-20));
    t21 = xi_ld32(pnx_sp0 + (-24));
    t22 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_ebx = t20;
    *out_esi = t21;
    *out_edi = t22;
    *out_edx = t18;
    return edi;
    return eax;
}
