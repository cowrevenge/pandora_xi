/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems_102b3e20.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

uint32_t sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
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
    case 0x102b3e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3e84;
    case 0x102b3e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3e8d;
    case 0x102b3ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3ea9;
    default: break;
    }
E_102b3e20:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x14u));
    *out_eax = arg1 + 0x14u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-16)));
    t1 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x14u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x18u));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t4 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg1 + 0x18u), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x14u), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x1cu));
    *out_eax = arg1 + 0x1cu;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t7 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg1 + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x18u), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x14u), 4u, 1u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    t9 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x18u), 4u, 1u);
    t10 = (*out_ecx);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x102b3b20u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u)
    {
        edi = t1 + t4 + t7 + t9;
    }
    else
    {
        ecx = t12;
        edx = t13;
        edi = t1 + t4 + t7 + t9;
E_102b3e84:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0) goto L_102b3ea9;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        ebp = 0u;
L_102b3e8d: ;
E_102b3e8d:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t14 = (sqmoChannel_get_key_ptr(XI_CAST(uint32_t *, arg1), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
        *out_edx = t16;
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            ecx = t18;
            edx = t19;
            ebp = ebp + 1u;
            edi = edi + t17;
            goto L_102b3e8d;
        }
        edi = edi + t17;
    }
L_102b3ea9: ;
E_102b3ea9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
    return eax;
}
