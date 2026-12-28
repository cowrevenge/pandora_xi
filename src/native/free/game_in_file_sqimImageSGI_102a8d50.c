/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_102a8d50.h"
#include "fn_103158ee_103158ee.h"
#include "sq_debug_printf_102858b0.h"

void game_in_file_sqimImageSGI(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x102a8d72u: eax = (*out_eax); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8d72;
    case 0x102a8d96u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a8d96;
    case 0x102a8daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a8daa;
    case 0x102a8db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a8db4;
    case 0x102a8dbeu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8dbe;
    case 0x102a8dccu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8dcc;
    case 0x102a8dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8dd0;
    case 0x102a8ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8ddc;
    case 0x102a8de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8de0;
    case 0x102a8de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8de5;
    case 0x102a8df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8df1;
    case 0x102a8df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8df3;
    case 0x102a8df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8df6;
    case 0x102a8dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8dfb;
    case 0x102a8e04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e04;
    case 0x102a8e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e08;
    case 0x102a8e0du: eax = (*out_eax); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e0d;
    case 0x102a8e30u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e30;
    case 0x102a8e34u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e34;
    case 0x102a8e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8e46;
    default: break;
    }
E_102a8d50:
    if ((xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) & 0xff00u) != 0x100u) goto L_102a8e0d;
E_102a8d72:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * arg4 * 4u)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * arg4 * 4u)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_102a8dbe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_102a8d96:
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a8daa:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;

    t4 = sq_debug_printf(0x103be5c8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a8db4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    (fn_103158ee(0u, eax, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_TRAP(0x102a8db9u, "no way on");
L_102a8dbe: ;
E_102a8dbe:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) == 0u) goto L_102a8e46;
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
E_102a8dcc:
    ecx = arg2;
    ebx = in_ebx;
L_102a8dd0: ;
E_102a8dd0:
    t7 = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0x7fu;
    if ((xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0x7fu) == 0u) goto L_102a8e46;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    ebx = t7;
    esi = t7;
    edi = edi + 1u;
E_102a8ddc:
    if ((int8_t)edx >= 0) goto L_102a8df3;
L_102a8de0: ;
E_102a8de0:
    if (eax == 0u) goto L_102a8e46;
    esi = esi - 1u;
E_102a8de5:
    t8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t8));
    if (esi != 0u)
    {
        eax = eax - 1u;
        ecx = arg5 + ecx;
        edx = (edx & 0xffffff00u) | t8;
        edi = edi + 1u;
        goto L_102a8de0;
    }
    eax = eax - 1u;
    ecx = arg5 + ecx;
    edx = (edx & 0xffffff00u) | t8;
    edi = edi + 1u;
E_102a8df1:
L_102a8e04: ;
E_102a8e04:
    if (eax != 0u) goto L_102a8dd0;
E_102a8e08:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a8df3: ;
E_102a8df3:
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
L_102a8df6: ;
E_102a8df6:
    if (eax == 0u) goto L_102a8e46;
    esi = esi - 1u;
E_102a8dfb:
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)edx));
    if (esi != 0u)
    {
        eax = eax - 1u;
        ecx = arg5 + ecx;
        goto L_102a8df6;
    }
    eax = eax - 1u;
    ecx = arg5 + ecx;
    goto L_102a8e04;
L_102a8e0d: ;
E_102a8e0d:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + (arg3 + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * arg4) * xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
E_102a8e30:
        esi = arg2;
        edi = 0u;
L_102a8e34: ;
E_102a8e34:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (edi + 1u < xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))
        {
            eax = eax + 1u;
            edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
            esi = arg5 + esi;
            edi = edi + 1u;
            goto L_102a8e34;
        }
    }
L_102a8e46: ;
E_102a8e46:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
