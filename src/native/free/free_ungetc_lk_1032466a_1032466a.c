/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032466a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ungetc_lk_1032466a_1032466a.h"
#include "free_getbuf_10323b8a_10323b8a.h"

uint32_t free_ungetc_lk_1032466a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0xffffffffu)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_103246b6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        goto L_10324688;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if ((eax & 0x80u) == 0u)
    {
        edx = in_edx;
        goto L_103246b6;
    }
    if ((eax & 2u) != 0u)
    {
        edx = in_edx;
        goto L_103246b6;
    }
L_10324688: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (free_getbuf_10323b8a(arg2, edx, edx, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (8))) goto L_103246a5;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != 0u) goto L_103246b6;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax + 1u));
L_103246a5: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (12)) & 0x40u) == 0u) goto L_103246bc;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 1u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0)) == (uint8_t)arg1) goto L_103246c2;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax + 1u));
    eax = eax + 1u;
L_103246b6: ;
    eax = 0xffffffffu;
L_103246b9: ;
    *out_edx = edx;
    return eax;
L_103246bc: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0), (uint8_t)((uint8_t)arg1));
L_103246c2: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 1u));
    t3 = (t2 & 0xffffff00u) | (t2 & 0xefu) | 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t3));
    eax = (uint8_t)arg1;
    goto L_103246b9;
    return eax;
}
