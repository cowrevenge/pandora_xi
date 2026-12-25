/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x051_equipset_set_100e5420.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x051_equipset_set(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg1 > 0x10u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e543f;
    }
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x51u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x51u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100e5444;
    }
    eax = t1;
    edx = t3;
L_100e543f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e5444: ;
    if ((uint8_t)arg1 != 0u)
    {
        eax = arg2;
        ecx = edi + 0xau;
        edx = arg2 + 5u;
        esi = (uint8_t)arg1;
L_100e545b: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (-5));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t4));
        t5 = xi_ld8(XI_PTR(unsigned char *, edx) + (-1));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t5));
        t6 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
        if (esi != 1u)
        {
            eax = ((eax | t4 | t5) & 0xffffff00u) | t6;
            ecx = ecx + 4u;
            edx = edx + 8u;
            esi = esi - 1u;
            goto L_100e545b;
        }
        eax = ((eax | t4 | t5) & 0xffffff00u) | t6;
        ecx = ecx + 4u;
        edx = edx + 8u;
    }
    xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)((uint8_t)arg1));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x48u, 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
