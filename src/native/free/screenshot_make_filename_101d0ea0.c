/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "screenshot_make_filename_101d0ea0.h"
#include "fn_10312031_10312031.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameTimeGet_101039e0.h"
#include "screenshot_write_jpeg_101d1100.h"
#include "screenshot_write_jpeg_alt_101d1000.h"
#include "xiGetTime_100dbe10.h"

uint32_t screenshot_make_filename(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[644];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 604;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x101d0eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-516)); goto E_101d0eb2;
    case 0x101d0eb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101d0eb8;
    case 0x101d0ec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101d0ec5;
    case 0x101d0f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f2d;
    case 0x101d0f32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f32;
    case 0x101d0f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f38;
    case 0x101d0f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f47;
    case 0x101d0f4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f4f;
    case 0x101d0f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f55;
    case 0x101d0f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f5a;
    case 0x101d0f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f60;
    case 0x101d0f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f68;
    case 0x101d0f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f72;
    case 0x101d0f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f89;
    case 0x101d0f97u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0f97;
    case 0x101d0fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fa4;
    case 0x101d0fafu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0faf;
    case 0x101d0fb4u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fb4;
    case 0x101d0fbcu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fbc;
    case 0x101d0fc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fc4;
    case 0x101d0fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fdb;
    case 0x101d0fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0fe8;
    case 0x101d0ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101d0ff3;
    default: break;
    }
E_101d0ea0:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebx));
    xi_st8(pnx_sp0 + (-512), (uint8_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-576), xi_ld32(pnx_sp0 + (-516)));
    t1 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101d0eb2:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-508)));
    t4 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-512))));
    eax = t4;
E_101d0eb8:
    if (eax == 0u)
    {
        ecx = eax;
        esi = in_esi;
    }
    else
    {
        ecx = eax;
E_101d0ec5:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
        t5 = xi_divs((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1066317au)), 0xau);
        t6 = xi_mods((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1066317au)), 0xau);
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t6 + 0x61u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-528), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) + 1u;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(t10));
        t11 = xi_divs(xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) + 0x76cu, 0x64u);
        t12 = xi_mods(xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) + 0x76cu, 0x64u);
        xi_st32(pnx_sp0 + (-548), (uint32_t)(t12));
        t13 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246694));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t13));
        t14 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246693));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(t14));
        t15 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246692));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x1037e8b8u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        *out_ecx = t14;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-548)));
        t16 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x1037e8b8u, t15, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_101d0f2d:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-568)));
        t19 = (ntGameTimeGet(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
E_101d0f32:
        xi_st32(pnx_sp0 + (-572), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-568)));
        t22 = (ntGameMinGet(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
E_101d0f38:
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1037e862u)) != eax)
        {
            ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1037e862u));
            esi = xi_ld32(pnx_sp0 + (-520));
E_101d0f4f:
            XI_GLOBAL(uint8_t, 0x1066317au) = (uint8_t)(0u);
;
        }
        else
        {
            ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1037e862u));
            esi = xi_ld32(pnx_sp0 + (-520));
E_101d0f47:
            t24 = (XI_GLOBAL(uint8_t, 0x1066317au));
            XI_GLOBAL(uint8_t, 0x1066317au) = (uint8_t)((uint8_t)(t24 + 1u));
;
        }
E_101d0f55:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-516)));
        t25 = (ntGameTimeGet(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
E_101d0f5a:
        xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
        t28 = (ntGameMinGet(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t29 = (*out_ecx);
        eax = t28;
        ecx = t29;
E_101d0f60:
        XI_GLOBAL(uint8_t, 0x1037e862u) = (uint8_t)((uint8_t)eax);
;
    }
E_101d0f68:
    t30 = xi_ld8(pnx_sp0 + (-512));
    if ((uint8_t)t30 == 0u) goto L_101d0ff3;
E_101d0f72:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x1037e8b0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-508)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037e8b0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    ecx = t31;
    edx = t32;
E_101d0f89:
    if (arg1 != 0u) goto L_101d0faf;
E_101d0f97:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-516)));
    t33 = (screenshot_write_jpeg_alt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t33;
E_101d0fa4:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = esi;
    return eax;
L_101d0faf: ;
E_101d0faf:
    if (arg1 != 1u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fb4:
    t34 = (XI_GLOBAL(uint8_t, 0x10456ae0u));
    if ((uint8_t)t34 == 0u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fbc:
    t35 = (XI_GLOBAL(uint32_t, 0x10456a84u));
    if (t35 == 0u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fc4:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x1037e89cu));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-508)));
    t36 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037e89cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101d0fdb:
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = 0u;
    *out_esi = esi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-528)));
    t38 = (screenshot_write_jpeg((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t38;
E_101d0fe8:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = esi;
    return eax;
L_101d0ff3: ;
E_101d0ff3:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = esi;
    return eax & 0xffffff00u;
    return eax;
}
