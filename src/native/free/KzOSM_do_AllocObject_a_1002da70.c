/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002da70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_do_AllocObject_a_1002da70.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

void KzOSM_do_AllocObject_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    case 0x1002da98u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002da98;
    case 0x1002daa1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002daa1;
    case 0x1002daa6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002daa6;
    case 0x1002dab4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002dab4;
    case 0x1002dac0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002dac0;
    case 0x1002daceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002dace;
    case 0x1002dae4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002dae4;
    case 0x1002dae9u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002dae9;
    case 0x1002daf3u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002daf3;
    case 0x1002daf7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002daf7;
    case 0x1002db04u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002db04;
    default: break;
    }
E_1002da70:
    t1 = arg_0x4 * 0x1eu;
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (uint32_t)(uintptr_t)(Mem_AllocObject((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 4u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = t2;
        edi = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t3;
        ebx = t2;
        esi = t2 * 3u;
E_1002da98:
        arg_0x4 = (uint32_t)(arg2);
        ecx = arg2;
        ebp = in_ebp;
        edi = 0u;
        loc_4 = ebx;
L_1002daa1: ;
E_1002daa1:
        edx = 3u;
L_1002daa6: ;
E_1002daa6:
        t5 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        xi_st16(XI_PTR(unsigned char *, eax + edi * 2u), (uint16_t)((uint16_t)t5));
        if (edx != 1u)
        {
            ecx = ecx + 2u;
            edx = edx - 1u;
            ebp = (ebp & 0xffff0000u) | t5;
            edi = edi + 1u;
            goto L_1002daa6;
        }
        ebp = (ebp & 0xffff0000u) | t5;
        edi = edi + 1u;
E_1002dab4:
        ecx = arg_0x4 + 6u;
        edx = 0xcu;
L_1002dac0: ;
E_1002dac0:
        t6 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        xi_st16(XI_PTR(unsigned char *, eax + esi * 2u), (uint16_t)((uint16_t)t6));
        if (edx != 1u)
        {
            ecx = ecx + 2u;
            edx = edx - 1u;
            ebp = (ebp & 0xffff0000u) | t6;
            esi = esi + 1u;
            goto L_1002dac0;
        }
        ebp = (ebp & 0xffff0000u) | t6;
        esi = esi + 1u;
E_1002dace:
        t7 = arg_0x4 + 0x1eu;
        arg_0x4 = (uint32_t)(t7);
        if (loc_4 != 1u)
        {
            ecx = t7;
            loc_4 = loc_4 - 1u;
            goto L_1002daa1;
        }
        edx = loc_4 - 1u;
        loc_4 = loc_4 - 1u;
E_1002dae4: ;
    }
E_1002dae9:
    if (ebx * 0xfu == 0u)
    {
        ecx = arg2;
    }
    else
    {
        esi = ebx * 0xfu;
E_1002daf3:
        ecx = arg2;
        edx = eax - arg2;
L_1002daf7: ;
E_1002daf7:
        t8 = xi_ld16(XI_PTR(unsigned char *, ecx + edx));
        xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t8));
        if (esi != 1u)
        {
            ecx = ecx + 2u;
            esi = esi - 1u;
            edi = (edi & 0xffff0000u) | t8;
            goto L_1002daf7;
        }
        ecx = ecx + 2u;
    }
E_1002db04:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
