/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

uint32_t FsPhraseConstructor_removeLastSection(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall(0x1018fb00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax - 1u)));
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall(0x1018fb00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u)), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(esi)));
    t6 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), esi, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, machine_edx, esi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx));
    t9 = xi_ld32(self + (2184));
    xi_st32(self + (2640), (uint32_t)(t8));
    xi_st32(self + (2648), (uint32_t)(t9));
    return t8;
L_101ad13a: ;
    esi = esi + 1u;
    goto L_101ad13b;
    return eax;
}
