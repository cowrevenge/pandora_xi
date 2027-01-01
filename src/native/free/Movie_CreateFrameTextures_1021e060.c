/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_CreateFrameTextures_1021e060.h"
#include "D3DXCreateTexture_102d2fd9.h"

uint32_t Movie_CreateFrameTextures(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u)) + 0x34u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint32_t)(t1));
    t3 = (xi_ld32(XI_PTR(unsigned char *, t2 + 0x38u)) ^ (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, t2 + 0x38u)) >> 0x1fu)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, t2 + 0x38u)) >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint32_t)(t3));
    t4 = t1 * 3u + 3u & 0xfffffffcu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(t4));
    ecx = t1;
    edx = t4;
    ebx = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x174u;
L_1021e0a0: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x200u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t5));
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, 0x15u, 1u, edi, t5, 0x200u, 0x200u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        edx = t8;
        goto L_1021e107;
    }
    ecx = t7;
    edx = t8;
    if ((int32_t)(ebx + 1u) < 4)
    {
        ebx = ebx + 1u;
        edi = edi + 4u;
        goto L_1021e0a0;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t10 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x174u)))) + 0x38u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u)))), 0u, 3u, t9, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    t11 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        edx = t11;
        goto L_1021e107;
    }
    edx = t11;
    t12 = xi_ld32(pnx_sp0 + (-32));
    t13 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(t12));
    if (t13 == 0x15u) goto L_1021e105;
    eax = t12;
    if (eax == 0x19u) goto L_1021e105;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return 0x8004022au;
L_1021e105: ;
    eax = 0u;
L_1021e107: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax;
}
