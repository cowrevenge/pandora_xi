/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cca00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_entry_create_101cca00.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "XiFileManager_XiFileManager_forward_for_album_photo_make_filenames_101c4c90.h"
#include "YkDiary_ctor_101cc9c0.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "diary_do_diary_entry_delete_101cc6a0.h"
#include "fn_10312031_10312031.h"

void diary_entry_create(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    case 0x101cca1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101cca1a;
    case 0x101cca2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101cca2b;
    case 0x101cca39u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101cca39;
    case 0x101cca3bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101cca3b;
    case 0x101cca40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101cca40;
    case 0x101cca51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101cca51;
    case 0x101ccab8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101ccab8;
    case 0x101ccae3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101ccae3;
    case 0x101ccafeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101ccafe;
    case 0x101ccb2cu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101ccb2c;
    case 0x101ccb32u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101ccb32;
    default: break;
    }
E_101cca00:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-48)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    if ((XI_GLOBAL(uint32_t, 0x10662f68u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
        edx = t3;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_24 = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
        ecx = t2;
        edx = t3;
        loc_24 = t1;
E_101cca1a:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t4 = (Mem_AllocDefault(0x3f4u, edx, edx, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        if (t4 == 0u)
        {
            edx = t5;
E_101cca39:
            eax = 0u;
        }
        else
        {
            eax = t4;
            edx = t5;
E_101cca2b:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1037d7a0u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t6 = (YkDiary_ctor(eax, 0x1037d7a0u, eax, edx, &pnx_callee_eax), 0u);
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
E_101cca3b:
        XI_GLOBAL(uint32_t, 0x10662f68u) = (uint32_t)(eax);
;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_101cca40:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t8 = diary_do_diary_entry_delete(XI_CAST(unsigned char *, eax));
    t9 = machine_edx;
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        ebx = t8;
E_101cca51:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x50u));
        t10 = (XI_GLOBAL(uint32_t, 0x10662f68u));
        esi = arg1;
        edi = (XI_GLOBAL(uint32_t, 0x10662f68u)) + 0x3c4u;
        ecx = 0xcu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t11 = (XI_GLOBAL(uint32_t, 0x10662f68u)) + 0x3a4u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
        *out_ecx = t11;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
        t12 = (YkWndMapMain_fn_101c8c50(t11, 0x50u, &pnx_callee_eax), 0u);
        t13 = in_ecx;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        t14 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
        t15 = (XI_GLOBAL(uint32_t, 0x10662f68u));
        xi_st32(XI_PTR(unsigned char *, t15) + (928), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1037d790u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = t15;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t16 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037d790u, t14, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t17 = machine_edx;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        t18 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
        t19 = (XiFileManager_XiFileManager_forward_for_album_photo_make_filenames(eax, t18, edx), 0u);
        t20 = in_ecx;
        if ((uint8_t)t19 == 0u)
        {
            ebp = 0u;
            esi = t14;
            goto L_101ccae3;
        }
        eax = t19;
        ecx = t20;
        ebp = 0u;
        esi = t14;
L_101ccab8: ;
E_101ccab8:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp + 1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1037d790u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037d790u, esi, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t21 = machine_edx;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        t22 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
        t23 = (XiFileManager_XiFileManager_forward_for_album_photo_make_filenames(eax, t22, edx), 0u);
        t24 = in_ecx;
        if ((uint8_t)t23 != 0u)
        {
            eax = t23;
            ecx = t24;
            ebp = ebp + 1u;
            goto L_101ccab8;
        }
        ebp = ebp + 1u;
L_101ccae3: ;
E_101ccae3:
        t25 = (XI_GLOBAL(uint32_t, 0x10662f68u)) + 0x3a0u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = t25;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t26 = TextInputFiles_FileMngSubmitPathKind3_wrapper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662f68u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t25, &pnx_callee_eax);
        t27 = machine_edx;
        if (t26 != 0u)
        {
            eax = t26;
            edx = t27;
        }
        else
        {
            eax = t26;
            edx = t27;
E_101ccafe:
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(esi));
            xi_st16(XI_PTR(unsigned char *, ebx) + (4), (uint16_t)((uint16_t)ebp));
            xi_st16(XI_PTR(unsigned char *, ebx) + (6), (uint16_t)((uint16_t)eax));
            t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662f68u))) + (924)) + 1u;
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662f68u))) + (924), (uint32_t)(t28));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662f68u))) + (924)) < 100)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
E_101ccb2c:
                xi_st32(XI_PTR(unsigned char *, eax) + (924), (uint32_t)(0x64u));
            }
        }
    }
E_101ccb32:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return;
}
