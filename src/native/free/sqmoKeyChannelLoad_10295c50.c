/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannelLoad_10295c50.h"
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_10295cc7.h"
#include "sqIOReadItems_10292420.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoKeyChannelLoad(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10295c5cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_10295c5c;
    case 0x10295c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295c70;
    case 0x10295c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295c7a;
    case 0x10295c84u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_10295c84;
    case 0x10295c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295c93;
    case 0x10295c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295c9f;
    case 0x10295cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295cb3;
    case 0x10295cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295cbd;
    case 0x10010295cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10010295cc7;
    default: break;
    }
E_10295c50:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        edi = arg_0x4;
        goto L_10295c84;
    }
E_10295c5c:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x135u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb964u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10295c70:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b4368u));
    pnx_esp = pnx_sp0_src - 0x5cu;

    sq_debug_printf(0x103b4368u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10295c7a:
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10295c84: ;
E_10295c84:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, edi, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10295c93:
    if ((int32_t)arg_0x4 >= 3)
    {
        eax = arg_0x4;
        goto L_10010295cc7;
    }
    eax = arg_0x4;
E_10295c9f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x13bu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb964u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10295cb3:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb53cu));
    pnx_esp = pnx_sp0_src - 0x5cu;

    sq_debug_printf(0x103bb53cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10295cbd:
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10010295cc7: ;
E_10010295cc7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    *out_edi = edi;
    *out_edx = edx;
    return SqmoKeyChannel_in_file_sqmoKeyChannel(0u, ecx, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, pnx_esp, arg_0x4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return eax;
}
