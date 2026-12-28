/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_execUserDirectory_step_Checksum_10244680.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

void XiFileImpl_execUserDirectory_step_Checksum(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10244693u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10244693;
    case 0x102446d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102446d7;
    case 0x102446fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102446fa;
    case 0x10244709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10244709;
    case 0x10244726u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10244726;
    case 0x1024475cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024475c;
    case 0x1024477fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024477f;
    case 0x1024478au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024478a;
    case 0x1024479bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024479b;
    default: break;
    }
E_10244680:
    if (arg2 != 0x1c8u) goto L_10244726;
E_10244693:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(t2, t1, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, t3) + (12));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(t4));
    t8 = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
    *out_eax = t8;
    *out_ecx = t5;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x0u;
    t9 = pnx_gcall_at(pnx_esp, 0x1000d230u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(t11));
    *out_ecx = t10;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = (YkWndMapMain_fn_101c8c50(t3 + 0x10u, 0x1b8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    arg_0x4 = (uint32_t)(t12);
    eax = t12;
    ecx = t13;
    edx = t14;
    ebx = t3 + 0x10u;
    ebp = 0x14u;
    esi = t3;
    edi = t3 + 0x10u;
L_102446d7: ;
E_102446d7:
    t15 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    *out_eax = eax;
    *out_ecx = t15;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t16 = (ByteSwap_Swap16(t15, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t16));
    t20 = (t18 & 0xffff0000u) | t19;
    *out_ecx = t17;
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x14u;
    t21 = (ByteSwap_Swap16(t20, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, edi) + (2), (uint16_t)((uint16_t)t21));
    if (ebp != 1u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        ebp = ebp - 1u;
        edi = edi + 0x16u;
        goto L_102446d7;
    }
    edx = t23;
E_102446fa:
    if (arg_0x4 != xi_ld32(XI_PTR(unsigned char *, esi) + (8))) goto L_1024479b;
    eax = arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_10244709:
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = (YkWndMapMain_fn_101c8c50(ebx, 0x1b8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t24));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10244726: ;
E_10244726:
    t25 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_eax = arg2;
    *out_ecx = t25;
    t26 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t27 = (ByteSwap_ByteSwap32(t25, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t28 = (*out_ecx);
    t29 = xi_ld32(XI_PTR(unsigned char *, t26) + (4));
    xi_st32(XI_PTR(unsigned char *, t26) + (0), (uint32_t)(t27));
    *out_ecx = t28;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = (ByteSwap_ByteSwap32(t29, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t26) + (4), (uint32_t)(t30));
    *out_ecx = t31;
    *out_edx = t32;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t33 = (YkWndMapMain_fn_101c8c50(t26 + 8u, 0x1b8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    arg_0x4 = (uint32_t)(t33);
    eax = t33;
    ecx = t34;
    edx = t35;
    ebx = t26 + 8u;
    ebp = 0x14u;
    esi = t26 + 8u;
    edi = t26;
L_1024475c: ;
E_1024475c:
    t36 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = t36;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t37 = (ByteSwap_Swap16(t36, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    t40 = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t37));
    t41 = (t38 & 0xffff0000u) | t40;
    *out_ecx = t41;
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x14u;
    t42 = (ByteSwap_Swap16(t41, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)t42));
    if (ebp != 1u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        ebp = ebp - 1u;
        esi = esi + 0x16u;
        goto L_1024475c;
    }
    ecx = t43;
E_1024477f:
    if (arg_0x4 == xi_ld32(XI_PTR(unsigned char *, edi) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        edx = arg_0x4;
E_1024478a:
        pnx_esp = pnx_sp0_src - 0x8u;
        t45 = (YkWndMapMain_fn_101c8c50(ebx, 0x1b8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t45));
    }
L_1024479b: ;
E_1024479b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
