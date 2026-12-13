/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102848c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShaderRegisterCallback_102848c0.h"
#include "sq_debug_printf_102858b0.h"

void sqgxShaderRegisterCallback(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102848ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102848cc;
    case 0x102848d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102848d7;
    case 0x102848dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102848dc;
    case 0x102848e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102848e0;
    case 0x102848e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102848e5;
    case 0x10284906u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10284906;
    case 0x1028490du: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1028490d;
    default: break;
    }
E_102848c0:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109a273cu)) <= 0)
    {
        eax = 0u;
        ecx = (XI_GLOBAL(uint32_t, 0x109a273cu));
        edx = in_edx;
        goto L_102848dc;
    }
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x109a273cu));
L_102848cc: ;
E_102848cc:
    if (xi_ld32(XI_PTR(unsigned char *, 0x109a2734u + eax * 4u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, 0x109a2734u + eax * 4u));
        goto L_102848dc;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, 0x109a2734u + eax * 4u));
E_102848d7:
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_102848cc;
    }
    eax = eax + 1u;
L_102848dc: ;
E_102848dc:
    if (eax != ecx) goto L_1028490d;
E_102848e0:
    if (ecx != 2u) goto L_10284906;
E_102848e5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    arg_0x4 = (uint32_t)(0x103b7910u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    sq_debug_printf(t2, t2, t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10284906: ;
E_10284906:
    XI_GLOBAL(uint32_t, 0x109a273cu) = (uint32_t)(ecx + 1u);
;
L_1028490d: ;
E_1028490d:
    t4 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, 0x109a2734u + eax * 4u), (uint32_t)(t4));
    *out_edx = edx;
    return;
}
