/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316696.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CRT_INIT_10316696_10316696.h"
#include "free_cexit_10315910_10315910.h"
#include "free_cinit_103158c1_103158c1.h"
#include "free_crtGetEnvironmentStringsA_10321bf1_10321bf1.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"
#include "free_heap_init_1031b616_1031b616.h"
#include "free_heap_term_1031b673_1031b673.h"
#include "free_ioinit_1031f1c8_1031f1c8.h"
#include "free_ioterm_1031f384_1031f384.h"
#include "free_mtinit_10319fc8_10319fc8.h"
#include "free_mtterm_1031a01c_1031a01c.h"
#include "free_setargv_103219a4_103219a4.h"
#include "free_setenvp_103218eb_103218eb.h"

uint32_t free_CRT_INIT_10316696(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x103166a3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_103166a3;
    case 0x103166a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166a9;
    case 0x103166b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166b5;
    case 0x103166bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166ba;
    case 0x103166edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166ed;
    case 0x103166f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166f1;
    case 0x103166f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166f6;
    case 0x103166fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103166fa;
    case 0x10316700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316700;
    case 0x1031670au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031670a;
    case 0x10316714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316714;
    case 0x10316719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316719;
    case 0x1031671eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031671e;
    case 0x10316723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316723;
    case 0x1031672bu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_1031672b;
    case 0x10316731u: in_edx = (*out_edx); goto E_10316731;
    case 0x10316739u: in_edx = (*out_edx); goto E_10316739;
    case 0x10316747u: in_edx = (*out_edx); goto E_10316747;
    case 0x1031674cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031674c;
    case 0x10316751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316751;
    case 0x10316756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316756;
    case 0x1031675bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031675b;
    case 0x1031675du: in_edx = (*out_edx); goto E_1031675d;
    case 0x10316762u: in_edx = (*out_edx); goto E_10316762;
    case 0x10316768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316768;
    case 0x10316769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316769;
    case 0x1031676cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031676c;
    default: break;
    }
E_10316696:
    if (arg2 != 1u) goto L_1031672b;
E_103166a3:
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290dcu)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetVersion */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_103166a9:
    XI_GLOBAL(uint32_t, 0x109b26c8u) = (uint32_t)(eax);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t4 = free_heap_init_1031b616(0u, XI_CAST(unsigned char *, ecx), 1u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_103166b5:
    if (eax == 0u) goto L_103166f6;
E_103166ba:
    t6 = (XI_GLOBAL(uint32_t, 0x109b26c8u));
    t7 = (XI_GLOBAL(uint32_t, 0x109b26c8u));
    t8 = (XI_GLOBAL(uint8_t, 0x109b26c9u));
    XI_GLOBAL(uint32_t, 0x109b26c8u) = (uint32_t)(t6 >> 0x10u);
;
    XI_GLOBAL(uint32_t, 0x109b26d0u) = (uint32_t)((uint8_t)t7);
;
    XI_GLOBAL(uint32_t, 0x109b26d4u) = (uint32_t)(t8);
;
    t9 = t8 + (uint8_t)t7 * 0x100u;
    XI_GLOBAL(uint32_t, 0x109b26ccu) = (uint32_t)(t9);
;
    *out_eax = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t10 = free_mtinit_10319fc8(0u, XI_CAST(unsigned char *, t8), in_ebx, in_edi, edx, in_esi, in_fs_base, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103166ed:
    if (eax != 0u) goto L_103166fa;
E_103166f1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    *out_eax = (free_heap_term_1031b673(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
L_103166f6: ;
E_103166f6:
    eax = 0u;
L_1031676c: ;
E_1031676c:
    return eax;
L_103166fa: ;
E_103166fa:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290e0u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCommandLineA */
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10316700:
    XI_GLOBAL(uint32_t, 0x109f9424u) = (uint32_t)(eax);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t16 = free_crtGetEnvironmentStringsA_10321bf1(0u, XI_CAST(unsigned char *, ecx), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1031670a:
    XI_GLOBAL(uint32_t, 0x109b270cu) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t19 = (free_ioinit_1031f1c8(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10316714:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t22 = (free_setargv_103219a4(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_10316719:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t25 = (free_setenvp_103218eb(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1031671e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    *out_eax = (free_cinit_103158c1(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_10316723:
    t28 = (XI_GLOBAL(uint32_t, 0x109b2708u));
    XI_GLOBAL(uint32_t, 0x109b2708u) = (uint32_t)(t28 + 1u);
;
L_10316769: ;
E_10316769:
    eax = 1u;
    goto L_1031676c;
L_1031672b: ;
E_1031672b:
    if (arg2 != 0u) goto L_1031675d;
E_10316731:
    t29 = (XI_GLOBAL(uint32_t, 0x109b2708u));
    if ((int32_t)t29 <= 0) goto L_103166f6;
E_10316739:
    t30 = (XI_GLOBAL(uint32_t, 0x109b2708u));
    XI_GLOBAL(uint32_t, 0x109b2708u) = (uint32_t)(t30 - 1u);
;
    t31 = (XI_GLOBAL(uint32_t, 0x109b2700u));
    if (t31 != 0u)
    {
        eax = arg2;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
E_10316747:
        *out_eax = arg2;
        *out_ecx = 0u;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t32 = free_cexit_10315910(eax, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_1031674c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t35 = (free_ioterm_1031f384(XI_CAST(unsigned char *, ecx), 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_10316751:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t38 = free_mtterm_1031a01c(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_10316756:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    *out_eax = (free_heap_term_1031b673(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_1031675b:
    goto L_10316769;
L_1031675d: ;
E_1031675d:
    if (arg2 == 3u)
    {
E_10316762:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        *out_eax = (free_freeptd_1031a0b4(XI_CAST(unsigned char *, 0u), 0u, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_10316768: ;
    }
    goto L_10316769;
    return eax;
}
