/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244680 */
#define XI_TYPED
#include "XiFileImpl_execUserDirectory_step_Checksum_10244680.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

void XiFileImpl_execUserDirectory_step_Checksum(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t *machine_ebx, struct o_10018310_3 *machine_edi, struct o_10244680_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10244680_12 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10244680_12 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10244693;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102446d7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102446fa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10244709;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10244726;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1024475c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1024477f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1024478a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1024479b;
        default:
            break;
    }
E_10244680:;
    if (arg2 != 0x1c8u)
    {
        goto L_10244726;
    }
E_10244693:;
    t1 = ((struct o_10244680_12 *)arg_0x4)->f_4;
    t2 = ((struct o_10244680_12 *)arg_0x4)->f_0;
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = ((struct o_10244680_12 *)arg_0x4);
    t4 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(t2, t1, 0u, 0u, 0u, 0u, 0u, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t3->f_4 = t6;
    t7 = t3->f_c;
    t3->f_0 = t4;
    t8 = t3->f_8;
    *out_eax = t8;
    *out_ecx = t5;
    *out_edx = t7;
    t9 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(t8, t7, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t3->f_8 = t9;
    t3->f_c = t11;
    *out_ecx = t10;
    *out_edx = t11;
    t12 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&t3->f_10), 0x1b8u, out_eax, out_ecx), (uint32_t)(*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    arg_0x4 = t12;
    eax = t12;
    ecx = t13;
    edx = t14;
    ebx = (uintptr_t)(&t3->f_10);
    ebp = 0x14u;
    esi = (uintptr_t)t3;
    edi = (uintptr_t)(&t3->f_10);
L_102446d7:;
E_102446d7:;
    t15 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10244680_v98 *)edi)->f_0;
    *out_eax = (uint32_t)eax;
    *out_ecx = t15;
    *out_edx = edx;
    t16 = (ByteSwap_Swap16(t15, out_eax), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = ((struct o_10244680_v98 *)edi)->f_2;
    ((struct o_10244680_v98 *)edi)->f_0 = (uint16_t)((uint16_t)t16);
    t20 = ((uint32_t)t18 & 0xffff0000u) | t19;
    *out_ecx = t17;
    *out_edx = t20;
    t21 = (ByteSwap_Swap16(t20, out_eax), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ((struct o_10244680_v98 *)edi)->f_2 = (uint16_t)((uint16_t)t21);
    if (ebp != 1u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_10244680_v98 *)edi) + (1)));
        goto L_102446d7;
    }
    edx = t23;
E_102446fa:;
    if (arg_0x4 != ((struct o_10025180_0 *)esi)->f_8)
    {
        goto L_1024479b;
    }
    eax = arg_0x4;
    ecx = ((struct o_10025180_0 *)esi)->f_8;
E_10244709:;
    t24 = (YkWndMapMain_fn_101c8c50((uintptr_t)((uintptr_t *)ebx), 0x1b8u, out_eax, out_ecx), (uint32_t)(*out_eax));
    ((struct o_10244680_v136 *)esi)->f_8 = t24;
    ((struct o_10244680_v136 *)esi)->f_c = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10244726:;
E_10244726:;
    t25 = ((struct o_10244680_12 *)arg_0x4)->f_0;
    *out_eax = arg2;
    *out_ecx = t25;
    t26 = ((struct o_10244680_12 *)arg_0x4);
    t27 = (ByteSwap_ByteSwap32(t25, out_eax), (*out_eax));
    t28 = (*out_ecx);
    t29 = t26->f_4;
    t26->f_0 = t27;
    *out_ecx = t28;
    *out_edx = t29;
    t30 = (ByteSwap_ByteSwap32(t29, out_eax), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t26->f_4 = t30;
    *out_ecx = t31;
    *out_edx = t32;
    t33 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&t26->f_8), 0x1b8u, out_eax, out_ecx), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    arg_0x4 = t33;
    eax = t33;
    ecx = t34;
    edx = t35;
    ebx = (uintptr_t)(&t26->f_8);
    ebp = 0x14u;
    esi = (uintptr_t)(&t26->f_8);
    edi = (uintptr_t)t26;
L_1024475c:;
E_1024475c:;
    t36 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10244680_v98 *)esi)->f_0;
    *out_eax = t36;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = (ByteSwap_Swap16(t36, out_eax), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    t40 = ((struct o_10244680_v98 *)esi)->f_2;
    ((struct o_10244680_v98 *)esi)->f_0 = (uint16_t)((uint16_t)t37);
    t41 = ((uint32_t)t38 & 0xffff0000u) | t40;
    *out_ecx = t41;
    *out_edx = t39;
    t42 = (ByteSwap_Swap16(t41, out_eax), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ((struct o_10244680_v98 *)esi)->f_2 = (uint16_t)((uint16_t)t42);
    if (ebp != 1u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        ebp = ebp - 1u;
        esi = (uintptr_t)((((struct o_10244680_v98 *)esi) + (1)));
        goto L_1024475c;
    }
    ecx = t43;
E_1024477f:;
    if (arg_0x4 == ((struct o_1001b0f0_v30 *)edi)->f_4)
    {
        eax = ((struct o_1001b0f0_v30 *)edi)->f_4;
        edx = arg_0x4;
    E_1024478a:;
        t45 = (YkWndMapMain_fn_101c8c50((uintptr_t)((uintptr_t *)ebx), 0x1b8u, out_eax, out_ecx), (uint32_t)(*out_eax));
        ((struct o_1001b0f0_v30 *)edi)->f_4 = t45;
    }
L_1024479b:;
E_1024479b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_execUserDirectory_step_Checksum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) XiFileImpl_execUserDirectory_step_Checksum(((a0) == 0x10244693u ? 1u : (a0) == 0x102446d7u ? 2u : (a0) == 0x102446fau ? 3u : (a0) == 0x10244709u ? 4u : (a0) == 0x10244726u ? 5u : (a0) == 0x1024475cu ? 6u : (a0) == 0x1024477fu ? 7u : (a0) == 0x1024478au ? 8u : (a0) == 0x1024479bu ? 9u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (struct o_10018310_3 *)(uintptr_t)(a9), (struct o_10244680_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
