/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshBuild_Read_10299d80.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqVtx_Create_102a9540.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqshBuild_Read(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_48;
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
    case 0x10299d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10299d9d;
    case 0x10299dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10299dab;
    case 0x10299db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299db6;
    case 0x10299dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10299dc7;
    case 0x10299dcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299dcd;
    case 0x10299de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299de6;
    case 0x10299df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299df3;
    case 0x10299df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299df4;
    case 0x10299e04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299e04;
    case 0x10299e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299e14;
    case 0x10299e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10299e26;
    case 0x10299e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299e42;
    case 0x10299e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299e4e;
    case 0x10299e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299e4f;
    default: break;
    }
E_10299d80:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-16)));
    t3 = (SqScriptRead_ReadBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 4u, 1u, t2, t1, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t1;
E_10299d9d:
    if ((int32_t)arg_0xc >= 1)
    {
        ebx = eax;
        eax = arg_0xc;
        goto L_10299dc7;
    }
    ebx = eax;
    eax = arg_0xc;
E_10299dab:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc210u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103bc210u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299db6:
    xi_st32(XI_PTR(unsigned char *, arg_0x8) + (0), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10299dc7: ;
E_10299dc7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t6 = (SqVtx_Create((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10299dcd:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t8 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t8));
    *out_eax = t8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = (SqScriptRead_ReadBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 4u, 1u, ebx, esi, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    edi = eax;
    eax = t9;
E_10299de6:
    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) <= 0)
    {
        ebp = in_ebp;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-4));
E_10299df3:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        ebx = 0u;
        loc_18 = in_ebp;
L_10299df4: ;
E_10299df4:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t10 = (SqScriptRead_ReadBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 4u, 1u, eax, esi, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10299e04:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
        t13 = pnx_gcall(0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 4u, 1u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        eax = t13;
E_10299e14:
        t14 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
        t15 = arg_0x4;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
        *out_edx = t15;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-52)));
        pnx_gcall(0x102a99a0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 4u, 1u);
        t16 = (*out_edx);
        edx = t16;
        ebp = eax;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
E_10299e26:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
        t17 = xi_ld32(pnx_sp0 + (-8)) * arg_0xc;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(4u));
        t18 = xi_ld32(XI_PTR(unsigned char *, edi + arg_0x4 * 4u + 0x54u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t18));
        *out_eax = t18;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
        t19 = pnx_gcall(0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(t18), 4u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(loc_48), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
        eax = t19;
E_10299e42:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-4)))
        {
            ecx = xi_ld32(pnx_sp0 + (-4));
            ebx = ebx + 1u;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_10299df4;
        }
E_10299e4e:
        ebp = xi_ld32(pnx_sp0 + (-24));
    }
E_10299e4f:
    xi_st32(XI_PTR(unsigned char *, arg_0x8) + (0), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    return edi;
    return eax;
}
