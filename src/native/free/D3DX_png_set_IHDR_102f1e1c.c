/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1e1c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_IHDR_102f1e1c.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_set_IHDR(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, arg2) + (26), (uint8_t)((uint8_t)arg8));
            xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(arg4));
            xi_st8(XI_PTR(unsigned char *, arg2) + (27), (uint8_t)((uint8_t)arg9));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg3));
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)((uint8_t)arg5));
            xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)arg6));
            xi_st8(XI_PTR(unsigned char *, arg2) + (28), (uint8_t)((uint8_t)arg7));
            if ((uint8_t)arg6 == 3u) goto L_102f1e6d;
            if ((arg6 & 2u) == 0u) goto L_102f1e6d;
            xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(3u));
L_102f1e71: ;
            if ((arg6 & 4u) == 0u)
            {
                of = 0u;
            }
            else
            {
                xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u)));
                of = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (29)) + 1u) == 0x80u;
            }
            t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (29));
            eax = (arg4 & 0xffffff00u) | t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg5);
            cf = 0u;
            { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
            xi_st8(XI_PTR(unsigned char *, arg2) + (30), (uint8_t)((uint8_t)eax));
            t2 = xi_divu(0x7fffffffu, (uint32_t)((int32_t)((uint8_t)eax + 7u) >> 3u));
            t3 = xi_modu(0x7fffffffu, (uint32_t)((int32_t)((uint8_t)eax + 7u) >> 3u));
            if (arg3 <= t2)
            {
                ecx = (uint8_t)eax;
                edx = t3;
                t5 = (ecx * arg3 + 7u) >> 3u;
                xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t5));
            }
            else
            {
                ecx = (uint8_t)eax;
                eax = t2;
                edx = t3;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                (D3DX_png_warning(0u, arg1, 0x10348134u, in_eax, edx, edx, &pnx_callee_edx), 0u);
                t4 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0u));
                edx = t4;
            }
        }
    }
    *out_edx = edx;
    return;
L_102f1e6d: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(1u));
    goto L_102f1e71;
}
