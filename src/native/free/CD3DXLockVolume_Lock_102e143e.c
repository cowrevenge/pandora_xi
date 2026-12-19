/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e143e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_Unlock_102e100b.h"
#include "D3DXDebugMute_102daf63.h"

uint32_t CD3DXLockVolume_Lock(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_48;
    uint32_t loc_4c;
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
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e1450u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebx = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_102e1450;
    case 0x102e1455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebx = xi_ld32(pnx_sp0 + (-112)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_102e1455;
    case 0x102e1462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e1462;
    case 0x102e1469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e1469;
    case 0x102e147du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e147d;
    case 0x102e1486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e1486;
    case 0x102e1492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e1492;
    case 0x102e149bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e149b;
    case 0x102e14a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14a3;
    case 0x102e14a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14a8;
    case 0x102e14afu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14af;
    case 0x102e14b4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14b4;
    case 0x102e14b9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14b9;
    case 0x102e14beu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14be;
    case 0x102e14c3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14c3;
    case 0x102e14cbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14cb;
    case 0x102e14d2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14d2;
    case 0x102e14d8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14d8;
    case 0x102e14ddu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14dd;
    case 0x102e14e2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e14e2;
    case 0x102e14e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e14e6;
    case 0x102e150fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e150f;
    case 0x102e1519u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e1519;
    case 0x102e151eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e151e;
    case 0x102e1528u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e1528;
    case 0x102e1541u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1541;
    case 0x102e1546u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1546;
    case 0x102e154cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e154c;
    case 0x102e1557u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1557;
    case 0x102e155eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e155e;
    case 0x102e1571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e1571;
    case 0x102e1575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e1575;
    case 0x102e157eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e157e;
    case 0x102e1583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e1583;
    case 0x102e158fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e158f;
    case 0x102e1596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1596;
    case 0x102e159cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e159c;
    case 0x102e159fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e159f;
    case 0x102e15a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e15a5;
    case 0x102e15a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15a6;
    case 0x102e15afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15af;
    case 0x102e15bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15bd;
    case 0x102e15c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15c8;
    case 0x102e15cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15cf;
    case 0x102e15dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15da;
    case 0x102e15e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15e5;
    case 0x102e15f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15f0;
    case 0x102e15f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e15f7;
    case 0x102e1607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1607;
    case 0x102e1634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1634;
    case 0x102e163au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e163a;
    case 0x102e1642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1642;
    case 0x102e164bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e164b;
    case 0x102e1653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1653;
    case 0x102e165fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e165f;
    case 0x102e1667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1667;
    case 0x102e166cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e166c;
    case 0x102e1671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1671;
    case 0x102e16a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16a8;
    case 0x102e16aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16ae;
    case 0x102e16b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16b3;
    case 0x102e16b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16b9;
    case 0x102e16bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16bd;
    case 0x102e16c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16c2;
    case 0x102e16c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16c6;
    case 0x102e16cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16cb;
    case 0x102e16cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16cf;
    case 0x102e16d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16d4;
    case 0x102e16dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16db;
    case 0x102e16e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16e1;
    case 0x102e16e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16e4;
    case 0x102e16f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e16f4;
    case 0x102e16f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e16f8;
    case 0x102e16fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e16fd;
    case 0x102e1700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e1700;
    case 0x102e1712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e1712;
    case 0x102e1716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e1716;
    case 0x102e1733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e1733;
    case 0x102e1792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e1792;
    default: break;
    }
E_102e143e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    if (t1 != 0u)
    {
E_102e1450:
        xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-120)));

        CD3DXLockVolume_Unlock((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_ecx));
    }
E_102e1455:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-108))));
E_102e1462:
    if (arg_0x10 == 0u) goto L_102e14e6;
    esi = arg_0x10;
E_102e1469:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(pnx_sp0 + (-44)) > xi_ld32(pnx_sp0 + (-88))) goto L_102e151e;
    ecx = xi_ld32(pnx_sp0 + (-44));
E_102e147d:
    t2 = xi_ld32(pnx_sp0 + (-52));
    if (t2 > ecx) goto L_102e151e;
E_102e1486:
    if (xi_ld32(pnx_sp0 + (-40)) > xi_ld32(pnx_sp0 + (-84))) goto L_102e151e;
    eax = xi_ld32(pnx_sp0 + (-40));
E_102e1492:
    t3 = xi_ld32(pnx_sp0 + (-48));
    if (t3 > eax) goto L_102e151e;
E_102e149b:
    if (xi_ld32(pnx_sp0 + (-32)) > xi_ld32(pnx_sp0 + (-80))) goto L_102e151e;
    ebx = xi_ld32(pnx_sp0 + (-32));
E_102e14a3:
    t4 = xi_ld32(pnx_sp0 + (-36));
    if (t4 > ebx) goto L_102e151e;
E_102e14a8:
    t5 = xi_ld32(pnx_sp0 + (-52));
    if (t5 != 0u) goto L_102e14cb;
E_102e14af:
    if (ecx != xi_ld32(pnx_sp0 + (-88))) goto L_102e14cb;
E_102e14b4:
    t6 = xi_ld32(pnx_sp0 + (-48));
    if (t6 != 0u) goto L_102e14cb;
E_102e14b9:
    if (eax != xi_ld32(pnx_sp0 + (-84))) goto L_102e14cb;
E_102e14be:
    t7 = xi_ld32(pnx_sp0 + (-36));
    if (t7 != 0u) goto L_102e14cb;
E_102e14c3:
    t8 = xi_ld32(pnx_sp0 + (-80));
    arg_0x10 = (uint32_t)(0u);
    if (ebx == t8) goto L_102e14d2;
L_102e14cb: ;
E_102e14cb:
    arg_0x10 = (uint32_t)(1u);
L_102e14d2: ;
E_102e14d2:
    if (arg6 & 1u) goto L_102e14e2;
E_102e14d8:
    t9 = arg_0x10;
    if (t9 != 0u) goto L_102e14e2;
E_102e14dd:
    eax = 1u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102e150f: ;
E_102e150f:
    t14 = xi_ld32(pnx_sp0 + (-96));
    if (t14 != 0u) goto L_102e1528;
E_102e1519:
    t15 = xi_ld32(pnx_sp0 + (-100));
    if ((t15 & 0x200u) != 0u) goto L_102e1528;
L_102e151e: ;
E_102e151e:
    eax = 0x8876086cu;
L_102e1792: ;
E_102e1792:
    *out_ebx = xi_ld32(pnx_sp0 + (-112));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102e14e2: ;
E_102e14e2:
    eax = 0u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_102e150f;
L_102e14e6: ;
E_102e14e6:
    t10 = arg_0x10;
    t11 = xi_ld32(pnx_sp0 + (-88));
    t12 = xi_ld32(pnx_sp0 + (-80));
    arg_0x10 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    t13 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    eax = ~arg6 & 1u;
    ebx = t12;
    loc_2c = t11;
    loc_28 = t13;
    loc_34 = 0u;
    loc_30 = 0u;
    loc_24 = 0u;
    goto L_102e150f;
L_102e1528: ;
E_102e1528:
    t16 = ((arg6 & 1u) | 0x80u) << 4u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
    if (eax == 0u)
    {
        esi = t16;
        loc_c = t16;
        goto L_102e15a6;
    }
    esi = t16;
    loc_c = t16;
E_102e1541:
    t17 = xi_ld32(pnx_sp0 + (-100));
    if ((t17 & 0x200u) == 0u) goto L_102e15a6;
E_102e1546:
    if ((arg6 >> 0x10u & 2u) == 0u) goto L_102e1557;
E_102e154c:
    esi = esi | 0x2000u;
L_102e16e4: ;
E_102e16e4:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    t51 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u, (uint32_t)(uintptr_t)(esi));
    eax = t51;
E_102e16f4:
    if ((int32_t)eax >= 0) goto L_102e1733;
E_102e16f8:
    goto L_102e1792;
L_102e1557: ;
E_102e1557:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    (D3DXDebugMute(0u, XI_CAST(unsigned char *, 0x200u), 1u, (*out_eax), in_ebp, ebx, 0x200u, edi, 0u, esi, (*out_eax), in_ebp, ebx, edi, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102e155e:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103428ecu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (28))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(arg2), 0x103428ecu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102e1571:
    if ((int32_t)eax < 0)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_102e1575:
        t22 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t22));
        *out_eax = t22;
        *out_edx = edx;
        t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

        t24 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t22));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
E_102e157e:
        if (eax != 1u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
E_102e1583:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi | 0x2000u));
            arg_0x10 = (uint32_t)(0u);
            loc_c = esi | 0x2000u;
            esi = esi | 0x2000u;
        }
E_102e158f:
        if (xi_ld32(pnx_sp0 + (-8)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-8));
E_102e1596:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

            t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(eax));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            eax = t28;
            ecx = t29;
            edx = t30;
E_102e159c:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_102e159f:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 0u, (*out_eax), in_ebp, ebx, ecx, edi, edx, esi, (*out_eax), in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102e15a5:
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102e15a6: ;
E_102e15a6:
    t31 = arg_0x10;
    if (t31 == 0u) goto L_102e16e4;
E_102e15af:
    if (xi_ld32(pnx_sp0 + (-108)) == 0x31545844u) goto L_102e1671;
    eax = xi_ld32(pnx_sp0 + (-108));
E_102e15bd:
    if (eax == 0x32545844u) goto L_102e1671;
E_102e15c8:
    if (eax == 0x32595559u) goto L_102e1607;
E_102e15cf:
    if (eax == 0x33545844u) goto L_102e1671;
E_102e15da:
    if (eax == 0x34545844u) goto L_102e1671;
E_102e15e5:
    if (eax == 0x35545844u) goto L_102e1671;
E_102e15f0:
    if (eax == 0x59565955u) goto L_102e1607;
E_102e15f7:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102e16db: ;
E_102e16db:
    t38 = arg_0x10;
    if (t38 != 0u) goto L_102e16fd;
L_102e16e1: ;
E_102e16e1:
    esi = loc_c;
    goto L_102e16e4;
L_102e1607: ;
E_102e1607:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_34 & 0xfffffffeu));
    t32 = loc_2c + 1u & 0xfffffffeu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    if ((loc_2c + 1u & 0xfffffffeu) <= xi_ld32(pnx_sp0 + (-88)))
    {
        eax = t32;
        ecx = loc_34 & 0xfffffffeu;
        edx = loc_30;
        edi = loc_24;
        loc_4c = loc_34 & 0xfffffffeu;
        loc_48 = loc_30;
        loc_3c = loc_24;
    }
    else
    {
        ecx = loc_34 & 0xfffffffeu;
        edx = loc_30;
        edi = loc_24;
        loc_4c = loc_34 & 0xfffffffeu;
        loc_48 = loc_30;
        loc_3c = loc_24;
E_102e1634:
        t33 = xi_ld32(pnx_sp0 + (-88));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
        eax = t33;
    }
E_102e163a:
    if (ecx != 0u) goto L_102e1700;
E_102e1642:
    if (eax != xi_ld32(pnx_sp0 + (-88))) goto L_102e1700;
E_102e164b:
    if (edx != 0u) goto L_102e1700;
E_102e1653:
    if (loc_28 != xi_ld32(pnx_sp0 + (-84))) goto L_102e1700;
E_102e165f:
    if (edi != 0u) goto L_102e1700;
E_102e1667:
    if (ebx == xi_ld32(pnx_sp0 + (-80))) goto L_102e16e4;
E_102e166c:
L_102e1700: ;
E_102e1700:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));

    t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), (uint32_t)(uintptr_t)(esi));
    eax = t39;
E_102e1712:
    if ((int32_t)eax < 0) goto L_102e1792;
E_102e1716:
    t40 = xi_ld32(pnx_sp0 + (-52));
    t41 = t40 - xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t41));
    t42 = xi_ld32(pnx_sp0 + (-44));
    t43 = t42 - xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t43));
    t44 = xi_ld32(pnx_sp0 + (-48));
    t45 = t44 - xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-40));
    t47 = t46 - xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
    t48 = xi_ld32(pnx_sp0 + (-36));
    t49 = t48 - xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t49));
    t50 = ebx - xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t50));
L_102e1733: ;
E_102e1733:
    t52 = xi_ld32(pnx_sp0 + (-20));
    t53 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t52));
    t54 = xi_ld32(pnx_sp0 + (-108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t54));
    t55 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t55));
    t56 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    t57 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t57));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = arg1 + 0x28u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t53));
    t58 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(arg3));
    t59 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t58));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t59) + (0), (uint32_t)(arg2));
    eax = 0u;
    goto L_102e1792;
L_102e1671: ;
E_102e1671:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xfffffffcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_34 & 0xfffffffcu));
    t34 = loc_2c + 3u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_30 & 0xfffffffcu));
    t35 = loc_28 + 3u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    if ((loc_2c + 3u & 0xfffffffcu) <= xi_ld32(pnx_sp0 + (-88)))
    {
        eax = t34;
        ecx = t35;
        edx = loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        edi = loc_24;
        loc_4c = loc_34 & 0xfffffffcu;
        loc_48 = loc_30 & 0xfffffffcu;
        loc_3c = loc_24;
    }
    else
    {
        ecx = t35;
        edx = loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        edi = loc_24;
        loc_4c = loc_34 & 0xfffffffcu;
        loc_48 = loc_30 & 0xfffffffcu;
        loc_3c = loc_24;
E_102e16a8:
        t36 = xi_ld32(pnx_sp0 + (-88));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t36));
        eax = t36;
    }
E_102e16ae:
    if (ecx > xi_ld32(pnx_sp0 + (-84)))
    {
E_102e16b3:
        t37 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t37));
        ecx = t37;
    }
E_102e16b9:
    if (edx != 0u) goto L_102e16d4;
E_102e16bd:
    if (eax != xi_ld32(pnx_sp0 + (-88))) goto L_102e16d4;
E_102e16c2:
    if (esi != 0u) goto L_102e16d4;
E_102e16c6:
    if (ecx != xi_ld32(pnx_sp0 + (-84))) goto L_102e16d4;
E_102e16cb:
    if (edi != 0u) goto L_102e16d4;
E_102e16cf:
    if (ebx == xi_ld32(pnx_sp0 + (-80))) goto L_102e16e1;
L_102e16d4: ;
E_102e16d4:
    arg_0x10 = (uint32_t)(1u);
    goto L_102e16db;
L_102e16fd: ;
E_102e16fd:
    esi = loc_c;
    goto L_102e1700;
    return eax;
}
