/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031fffd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_tzset_lk_1031fffd_1031fffd.h"
#include "fn_10312090_10312090.h"
#include "fn_10312827_10312827.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "fn_10320960_10320960.h"
#include "free_getenv_lk_10324c09_10324c09.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_tzset_lk_1031fffd(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1032003eu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1032003e;
    case 0x1032005au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032005a;
    case 0x1032007fu: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_1032007f;
    case 0x1032008bu: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_1032008b;
    case 0x10320094u: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_10320094;
    case 0x1032009du: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_1032009d;
    case 0x103200afu: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_103200af;
    case 0x103200bbu: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; goto E_103200bb;
    case 0x103200e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103200e7;
    case 0x103200ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103200ec;
    case 0x103200f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103200f7;
    case 0x103200ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103200ff;
    case 0x10320124u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320124;
    case 0x1032012du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032012d;
    case 0x1032013bu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1032013b;
    case 0x10320144u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10320144;
    case 0x1032014du: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1032014d;
    case 0x1032015eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1032015e;
    case 0x10320186u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320186;
    case 0x103201b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201b5;
    case 0x103201bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103201bd;
    case 0x103201d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201d4;
    case 0x103201dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201da;
    case 0x103201deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201de;
    case 0x103201e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201e2;
    case 0x103201e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201e5;
    case 0x103201eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_103201ea;
    case 0x10320203u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320203;
    case 0x10320209u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320209;
    case 0x1032020du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032020d;
    case 0x10320210u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320210;
    case 0x10320215u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320215;
    case 0x1032022bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032022b;
    case 0x10320231u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320231;
    case 0x10320235u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320235;
    case 0x10320238u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320238;
    case 0x1032023eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032023e;
    case 0x10320246u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320246;
    case 0x10320252u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10320252;
    case 0x1032026eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032026e;
    case 0x10320278u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10320278;
    case 0x1032027fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1032027f;
    default: break;
    }
E_1031fffd:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xcu, in_eax, in_ebp, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    XI_GLOBAL(uint32_t, 0x103d2df8u) = (uint32_t)(0xffffffffu);
;
    XI_GLOBAL(uint32_t, 0x103d2de8u) = (uint32_t)(0xffffffffu);
;
    XI_GLOBAL(uint32_t, 0x109b27e0u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1034a560u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t4 = free_getenv_lk_10324c09(XI_CAST(unsigned char *, t2), 0x1034a560u, t1, t2, edi, t3, esi, t3, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        esi = t4;
        goto L_1032013b;
    }
    eax = t4;
    edx = t5;
E_1032003e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t6 = free_unlock_1031d077(0xcu, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109b27e8u));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329284u))), 0x10u, 0u, 0u, 0u, 1u, 0x109b27e8u);   /* kernel32.dll!GetTimeZoneInformation */
    t10 = machine_edx;
    if (t9 == 0xffffffffu)
    {
        edx = t10;
        goto L_1032027f;
    }
E_1032005a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t11 = (XI_GLOBAL(uint32_t, 0x109b27e8u)) * 0x3cu;
    t12 = (XI_GLOBAL(uint32_t, 0x109b283cu));
    t13 = (XI_GLOBAL(uint16_t, 0x109b282eu));
    XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(t11);
;
    XI_GLOBAL(uint32_t, 0x109b27e0u) = (uint32_t)(1u);
;
    if ((uint16_t)t13 == 0u)
    {
        ecx = t12;
    }
    else
    {
        eax = t11;
        ecx = t12;
E_1032007f:
        t14 = eax + ecx * 0x3cu;
        XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(t14);
;
    }
E_1032008b:
    if ((XI_GLOBAL(uint16_t, 0x109b2882u)) == 0u) goto L_103200af;
E_10320094:
    if ((XI_GLOBAL(uint32_t, 0x109b2890u)) == 0u) goto L_103200af;
    eax = (XI_GLOBAL(uint32_t, 0x109b2890u));
E_1032009d:
    XI_GLOBAL(uint32_t, 0x103d2d54u) = (uint32_t)(1u);
;
    t15 = eax * 0x3cu - ecx * 0x3cu;
    XI_GLOBAL(uint32_t, 0x103d2d58u) = (uint32_t)(t15);
;
L_103200bb: ;
E_103200bb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3fu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2ddcu))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x109b27ecu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = ecx;
    *out_edx = 1u;
    t16 = (XI_GLOBAL(uint32_t, 0x10329154u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(t16), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, 0x109b27ecu, 0xffffffffu, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2ddcu))), 0x3fu, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));   /* kernel32.dll!WideCharToMultiByte */
    t18 = in_ecx;
    t19 = machine_edx;
    if (t17 == 0u)
    {
        ecx = t18;
        edx = t19;
        esi = t16;
        goto L_103200f7;
    }
    ecx = t18;
    edx = t19;
    esi = t16;
E_103200e7:
    if (xi_ld32(pnx_sp0 + (-8)) != 0u) goto L_103200f7;
E_103200ec:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d2ddcu))) + (63), (uint8_t)(0u));
L_103200ff: ;
E_103200ff:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3fu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2de0u))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x109b2840u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, 0x109b2840u, 0xffffffffu, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2de0u))), 0x3fu, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t21 = machine_edx;
    if (t20 == 0u)
    {
        edx = t21;
        goto L_1032026e;
    }
    edx = t21;
E_10320124:
    if (xi_ld32(pnx_sp0 + (-8)) != 0u) goto L_1032026e;
E_1032012d:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d2de0u))) + (63), (uint8_t)(0u));
L_1032027f: ;
E_1032027f:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_103200af: ;
E_103200af:
    XI_GLOBAL(uint32_t, 0x103d2d54u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103d2d58u) = (uint32_t)(0u);
;
    goto L_103200bb;
L_103200f7: ;
E_103200f7:
    xi_st8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x103d2ddcu)) + (0), (uint8_t)(0u));
    goto L_103200ff;
L_1032013b: ;
E_1032013b:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = 0x1034a560u;
        edi = 0xcu;
        goto L_10320278;
    }
E_10320144:
    if ((XI_GLOBAL(uint32_t, 0x109b2894u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2894u));
        ecx = 0x1034a560u;
        edi = 0xcu;
        goto L_1032015e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b2894u));
E_1032014d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_edi = 0xcu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t22 = fn_10320960(0u, esi, eax, in_cf, eax, in_ecx, machine_edx, eax, &pnx_callee_edx);
    t23 = machine_edx;
    t24 = machine_edi;
    if (t22 == 0u)
    {
        eax = t22;
        ecx = xi_ld32(pnx_sp0 + (-28));
        edx = t23;
        edi = t24;
        goto L_10320278;
    }
    eax = t22;
    ecx = xi_ld32(pnx_sp0 + (-28));
    edx = t23;
    edi = t24;
L_1032015e: ;
E_1032015e:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2894u))));
    *out_ebx = 0u;
    *out_eax = eax;
    t25 = (XI_GLOBAL(uint32_t, 0x109b2894u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t26 = (fn_10312eed(XI_CAST(unsigned char *, ecx), t25, in_eax, 0u, 0u, ecx, edi, edx, esi, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = t27;
    *out_edx = t28;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t29 = fn_10317480(esi, t26, machine_edx, &pnx_callee_edx);
    t30 = in_ecx;
    t31 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29 + 1u));
    *out_eax = t29 + 1u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t32 = fn_10312fd6(t29 + 1u);
    t33 = in_ecx;
    t34 = machine_edx;
    XI_GLOBAL(uint32_t, 0x109b2894u) = (uint32_t)(t32);
;
    if (t32 == 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_10320278;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_10320186:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t35 = fn_10317500(XI_CAST(unsigned char *, in_ecx), eax, in_eax, edi, edx, &pnx_callee_edi);
    t36 = in_ecx;
    t37 = machine_edx;
    t38 = machine_edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t39 = free_unlock_1031d077(t38, in_eax, t37, &pnx_callee_eax, &pnx_callee_edx);
    t40 = in_ecx;
    t41 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2ddcu))));
    *out_ecx = t40;
    *out_edx = t41;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    fn_10312090((XI_GLOBAL(uint32_t, 0x103d2ddcu)), esi, 3u, t39, machine_edx, &pnx_callee_edx);
    t42 = in_ecx;
    t43 = machine_edx;
    t44 = (XI_GLOBAL(uint32_t, 0x103d2ddcu));
    xi_st8(XI_PTR(unsigned char *, t44) + (3), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (3)) != 0x2du)
    {
        eax = t44;
        ecx = t42;
        edx = t43;
        esi = esi + 3u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        eax = t44;
        ecx = t42;
        edx = t43;
        esi = esi + 3u;
E_103201b5:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        esi = esi + 1u;
        loc_c = 1u;
    }
E_103201bd:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    t45 = fn_10312827(XI_CAST(unsigned char *, ecx), esi, edi, edx, edx, &pnx_callee_edx);
    t46 = machine_edx;
    XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(t45 * 0xe10u);
;
    eax = t45;
    ecx = t45 * 0xe10u;
    edx = t46;
L_103201d4: ;
E_103201d4:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0x2bu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_103201e2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_103201da:
    if ((int8_t)eax < 48) goto L_103201e5;
E_103201de:
    if ((int8_t)eax > 57) goto L_103201e5;
L_103201e2: ;
E_103201e2:
    esi = esi + 1u;
    goto L_103201d4;
L_103201e5: ;
E_103201e5:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0x3au)
    {
E_103201ea:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t47 = fn_10312827(XI_CAST(unsigned char *, ecx), esi + 1u, edi, edx, edx, &pnx_callee_edx);
        t48 = machine_edx;
        t49 = t47 * 0x3cu + (XI_GLOBAL(uint32_t, 0x103d2d50u));
        XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(t49);
;
        eax = t47 * 0x3cu;
        ecx = t49;
        edx = t48;
        esi = esi + 1u;
L_10320203: ;
E_10320203:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) < 48)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_10320210;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10320209:
        if ((int8_t)eax > 57) goto L_10320210;
E_1032020d:
        esi = esi + 1u;
        goto L_10320203;
    }
L_10320238: ;
E_10320238:
    if (xi_ld32(pnx_sp0 + (-12)) != 0u)
    {
E_1032023e:
        XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(-ecx);
;
        ecx = -ecx;
    }
E_10320246:
    t53 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    XI_GLOBAL(uint32_t, 0x103d2d54u) = (uint32_t)((uint32_t)(int8_t)t53);
;
    if ((uint32_t)(int8_t)t53 == 0u) goto L_1032026e;
    eax = (uint32_t)(int8_t)t53;
E_10320252:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d2de0u))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    fn_10312090((XI_GLOBAL(uint32_t, 0x103d2de0u)), esi, 3u, eax, machine_edx, &pnx_callee_edx);
    t54 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d2de0u))) + (3), (uint8_t)(0u));
    edx = t54;
    goto L_1032027f;
L_10320210: ;
E_10320210:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0x3au)
    {
E_10320215:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t50 = fn_10312827(XI_CAST(unsigned char *, ecx), esi + 1u, edi, edx, edx, &pnx_callee_edx);
        t51 = machine_edx;
        t52 = t50 + (XI_GLOBAL(uint32_t, 0x103d2d50u));
        XI_GLOBAL(uint32_t, 0x103d2d50u) = (uint32_t)(t52);
;
        eax = t50;
        ecx = t52;
        edx = t51;
        esi = esi + 1u;
L_1032022b: ;
E_1032022b:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) < 48) goto L_10320238;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10320231:
        if ((int8_t)eax > 57) goto L_10320238;
E_10320235:
        esi = esi + 1u;
        goto L_1032022b;
    }
    goto L_10320238;
L_1032026e: ;
E_1032026e:
    xi_st8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x103d2de0u)) + (0), (uint8_t)(0u));
    goto L_1032027f;
L_10320278: ;
E_10320278:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    free_unlock_1031d077(edi, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t55 = machine_edx;
    edx = t55;
    goto L_1032027f;
}
