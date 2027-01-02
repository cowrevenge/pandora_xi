/* D3DX_make_odither_array_10307d94: written from the vendor text */
#include "xi_native.h"
#include "D3DX_make_odither_array_10307d94.h"

uint32_t D3DX_make_odither_array_10307d94(uint32_t in_eax, uint32_t self, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_ebx, uint32_t *out_esi, uint32_t *out_edi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax + 4u)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, in_eax + 4u)), 0u, 3u, in_eax, 1u, 0x400u);
    t2 = (self << 9u) - 0x200u;
    ebx = t2;
    esi = 0x10349450u;
    edi = t1;
    loc_8 = t1;
L_10307dc2: ;
    ecx = 0u;
L_10307dc4: ;
    t3 = xi_divs(0xfe01u - xi_ld8(XI_PTR(unsigned char *, ecx + esi)) * 0x1feu, ebx);
    t4 = xi_mods(0xfe01u - xi_ld8(XI_PTR(unsigned char *, ecx + esi)) * 0x1feu, ebx);
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t3));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        edi = edi + 4u;
        goto L_10307dc4;
    }
    edx = t4;
    edi = edi + 4u;
    if ((int32_t)(esi + 0x10u) < (int32_t)0x10349550u)
    {
        esi = esi + 0x10u;
        goto L_10307dc2;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (0));
    *out_esi = in_ebp;
    *out_edi = loc_8;
    *out_edx = edx;
    return loc_8;
}
