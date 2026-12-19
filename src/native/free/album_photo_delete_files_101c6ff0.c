/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_photo_delete_files_101c6ff0.h"
#include "YkBitmap_dtor_101c6c90.h"
#include "fn_10312031_10312031.h"

uint32_t album_photo_delete_files(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-44)));
    t1 = (uint32_t)(uintptr_t)((YkBitmap_dtor((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
    if (t1 != 0u)
    {
        esi = t1;
        goto L_101c7016;
    }
    return 1u;
L_101c7016: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1037ce68u));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (6));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1037ce54u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037ce54u, t3, in_eax, in_ebp, ecx, in_edx, esi, in_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t5 = in_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x101c49e0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))), 0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1037ce4cu));
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (6));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1037ce54u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037ce54u, t7, in_eax, in_ebp, ecx, in_edx, esi, in_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x101c49e0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))), 0u);
    if (arg1 != xi_ld32(self + (4)) - 1u)
    {
        ecx = xi_ld32(self + (4));
        t9 = ecx * 8u - arg1 * 8u - 8u;
    esi = (uint32_t)(uintptr_t)(arg1 * 8u + (uint32_t)(uintptr_t)(self) + 0x10u);
    edi = (uint32_t)(uintptr_t)(arg1 * 8u + (uint32_t)(uintptr_t)(self) + 8u);
        ecx = t9 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t9 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (4)) * 8u + 4u), (uint16_t)(0xffffu));
    }
    t10 = xi_ld32(self + (4)) - 1u;
    t11 = xi_ld32(pnx_sp0 + (-40));
    t12 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(self + (4), (uint32_t)(t10));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = t11;
    *out_edi = t12;
    return 0u;
    return 0u;
}
