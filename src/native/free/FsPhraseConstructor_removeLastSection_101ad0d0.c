/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

uint32_t FsPhraseConstructor_removeLastSection(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (2184)) + 0x6c3u)) != 0x20u)
    {
        eax = xi_ld32(self + (2184));
        goto L_101ad0eb;
    }
    return xi_ld32(self + (2640));
L_101ad0eb: ;
    t1 = xi_ld32(self + (2184));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(FsPhraseConstructor_fn_1018fb00(0u, (struct FsPhraseConstructor *)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u)), eax - 1u, 0u, 0u, edx, esi, 0u, esi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    if ((int32_t)(eax - 1u - t2) <= 0)
    {
        esi = eax - 1u - t2;
        sf = (int32_t)(eax - 1u - t2) < 0;
        goto L_101ad13d;
    }
    edx = t3;
    esi = eax - 1u - t2;
    eax = t2;
L_101ad10d: ;
    if (xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c4u)) == 0x20u) goto L_101ad13a;
    if ((int32_t)esi <= 0) goto L_101ad121;
    if (xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c3u)) == 0x7fu) goto L_101ad13a;
L_101ad121: ;
    t4 = xi_ld32(self + (2184));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)(FsPhraseConstructor_fn_1018fb00(0u, (struct FsPhraseConstructor *)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u)), esi, 0u, 0u, edx, esi, 0u, esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    if ((int32_t)(esi - t5) > 0)
    {
        eax = t5;
        edx = t6;
        esi = esi - t5;
        goto L_101ad10d;
    }
    esi = esi - t5;
L_101ad13b: ;
    sf = (int32_t)esi < 0;
L_101ad13d: ;
    if (sf)
    {
        esi = 0u;
    }
    xi_st8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c4u), (uint8_t)(0u));
    t7 = xi_ld32(self + (2644)) + 1u;
    xi_st32(self + (2184), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), 0u, 0u, 0u, (*out_edx), esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t9 = xi_ld32(self + (2184));
    xi_st32(self + (2640), (uint32_t)(t8));
    xi_st32(self + (2648), (uint32_t)(t9));
    return t8;
L_101ad13a: ;
    esi = esi + 1u;
    goto L_101ad13b;
    return eax;
}
