/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321a3d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "parse_cmdline_10321a3d.h"

void parse_cmdline(uint32_t arg4, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x14)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    t2 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(1u));
    if (t2 == 0u)
    {
        eax = arg_0x4;
        ecx = t1;
        edi = t2;
    }
    else
    {
        eax = arg_0x4;
        ecx = t1;
        edi = t2;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(arg3));
        arg_0x8 = (uint32_t)(edi + 4u);
        edi = edi + 4u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x22u)
    {
        edx = in_edx;
        esi = arg3;
        goto L_10321ab0;
    }
    edx = in_edx;
    esi = arg3;
L_10321a6c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0x22u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_10321a9e;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    eax = eax + 1u;
    if ((uint8_t)edx == 0u) goto L_10321a9e;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)edx)) & 4u) == 0u)
    {
        edx = (uint8_t)edx;
    }
    else
    {
        edx = (uint8_t)edx;
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
        if (esi != 0u)
        {
            t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t3));
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t3;
            esi = esi + 1u;
        }
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
    if (esi != 0u)
    {
        t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t4));
        edx = (edx & 0xffffff00u) | t4;
        esi = esi + 1u;
    }
    goto L_10321a6c;
L_10321a9e: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
    if (esi != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        esi = esi + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x22u)
    {
        eax = eax + 1u;
    }
L_10321af3: ;
    arg_0x14 = (uint32_t)(0u);
L_10321af7: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10321be0;
L_10321b00: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x20u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10321b0c;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)edx != 9u) goto L_10321b0f;
L_10321b0c: ;
    eax = eax + 1u;
    goto L_10321b00;
L_10321ab0: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
    if (esi != 0u)
    {
        t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t5));
        edx = (edx & 0xffffff00u) | t5;
        esi = esi + 1u;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + xi_ld8(XI_PTR(unsigned char *, eax) + (0)))) & 4u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 1u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 1u;
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
        if (esi != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
            esi = esi + 1u;
        }
        eax = eax + 1u;
    }
    if ((uint8_t)edx == 0x20u) goto L_10321ae4;
    if ((uint8_t)edx == 0u) goto L_10321ae8;
    if ((uint8_t)edx != 9u) goto L_10321ab0;
L_10321ae4: ;
    if ((uint8_t)edx != 0u) goto L_10321aeb;
L_10321ae8: ;
    eax = eax - 1u;
    goto L_10321af3;
L_10321aeb: ;
    if (esi != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)(0u));
    }
    goto L_10321af3;
L_10321b0f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10321be0;
    if (edi != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(esi));
        arg_0x8 = (uint32_t)(edi + 4u);
        edi = edi + 4u;
    }
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 1u));
L_10321b29: ;
    arg_0x4 = (uint32_t)(1u);
    ebx = 0u;
L_10321b32: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x5cu) goto L_10321b3b;
    eax = eax + 1u;
    ebx = ebx + 1u;
    goto L_10321b32;
L_10321b3b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x22u)
    {
        if (!(ebx & 1u))
        {
            if (arg_0x14 == 0u) goto L_10321b59;
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0x22u) goto L_10321b59;
            edx = eax + 1u;
            eax = edx;
L_10321b5c: ;
            t6 = arg_0x14 == 0u;
            t7 = arg_0x8;
            arg_0x14 = (uint32_t)(t6);
            edi = t7;
        }
        ebx = ebx >> 1u;
    }
    if (ebx == 0u)
    {
        edx = ebx;
    }
    else
    {
        edx = ebx;
        ebx = ebx - 1u;
        ebx = ebx + 1u;
L_10321b74: ;
        if (esi != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x5cu));
            esi = esi + 1u;
        }
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_10321b74;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10321bd1;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if (arg_0x14 != 0u) goto L_10321b97;
    if ((uint8_t)edx == 0x20u) goto L_10321bd1;
    if ((uint8_t)edx == 9u) goto L_10321bd1;
L_10321b97: ;
    if (arg_0x4 != 0u)
    {
        if (esi == 0u)
        {
            if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)edx)) & 4u) != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
                eax = eax + 1u;
            }
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)edx)) & 4u) != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)edx));
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
                eax = eax + 1u;
                esi = esi + 1u;
            }
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
            esi = esi + 1u;
        }
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
    }
    eax = eax + 1u;
    goto L_10321b29;
L_10321b59: ;
    arg_0x4 = (uint32_t)(0u);
    goto L_10321b5c;
L_10321bd1: ;
    if (esi != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        esi = esi + 1u;
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 1u));
    goto L_10321af7;
L_10321be0: ;
    if (edi != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 1u));
    return;
}
