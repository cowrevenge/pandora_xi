/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StringPageDestroyAll_10152f20.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "DmsgText_IsBound_10257b30.h"
#include "StringPageDestroy_101530c0.h"

void StringPageDestroyAll(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    esi = 0u;
    edi = arg_0x4;
L_10152f28: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10371da8u + esi * 8u)) == edi) goto L_10152f45;
    if (esi + 1u < 0x1cu)
    {
        esi = esi + 1u;
        goto L_10152f28;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_10152f37: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10578548u + edi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10578548u + edi * 4u));
        goto L_10152f6d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10578548u + edi * 4u));
    *out_edx = edx;
    return;
L_10152f45: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10371dacu + esi * 8u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10371dacu + esi * 8u));
        edx = in_edx;
        goto L_10152f37;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10371dacu + esi * 8u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = DmsgText_IsBound(XI_CAST(unsigned char *, ecx), eax, ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10152f37;
    }
    edx = t3;
    *out_eax = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (DmsgText_GetCellCol0(arg2, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10152f6d: ;
    arg_0x4 = (uint32_t)(eax);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    StringPageDestroy(XI_CAST(unsigned char *, ecx), arg_0x8, eax, pnx_esp, arg_0x4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
}
