/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324d2f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setmode_lk_10324d2f_10324d2f.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_setmode_lk_10324d2f(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0x8000u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 0x80u;
        ecx = (xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u));
        edx = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u;
        goto L_10324d65;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 0x80u;
    ecx = (xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u));
    edx = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u;
    ecx = (ecx & 0xffffff00u) | (ecx & 0x7fu);
L_10324d72: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)ecx));
    *out_edx = edx;
    return ((-(eax != 0u) & 0xffff0000u) | (-(eax != 0u) & 0xc000u)) + 0x8000u;
L_10324d65: ;
    if (arg2 != 0x4000u) goto L_10324d80;
    ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 0x80u);
    goto L_10324d72;
L_10324d80: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x16u));
    *out_edx = t2;
    return 0xffffffffu;
    return eax;
}
