/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_read_header_10253e90.h"
#include "Mem_AllocObject_10028640.h"

uint32_t XiPng_read_header(uint32_t pnx_entry, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10253ebfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253ebf;
    case 0x10253ef1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253ef1;
    case 0x10253ef7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253ef7;
    case 0x10253efau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253efa;
    case 0x10253f1du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f1d;
    case 0x10253f25u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f25;
    case 0x10253f29u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f29;
    case 0x10253f37u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f37;
    case 0x10253f3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f3c;
    case 0x10253f44u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f44;
    case 0x10253f49u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f49;
    case 0x10253f51u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f51;
    case 0x10253f54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f54;
    case 0x10253f5du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f5d;
    case 0x10253f70u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f70;
    case 0x10253f77u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10253f77;
    default: break;
    }

    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu)) * 4u + xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)) + 0x3du;
    t3 = xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u));
    t4 = Mem_AllocObject(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu))), t2, 4u, t3, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
        esi = t1;
        edi = t4;
    E_10253ebf: ;
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(0x30u));
        xi_st32(XI_PTR(unsigned char *, edi + 0x15u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        xi_st32(XI_PTR(unsigned char *, edi + 0x19u), (uint32_t)(t6));
        xi_st16(XI_PTR(unsigned char *, edi + 0x1fu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi + 8u))));
        xi_st32(XI_PTR(unsigned char *, edi + 0x35u), (uint32_t)(0x20u));
        xi_st8(XI_PTR(unsigned char *, edi + 0x39u), (uint8_t)(9u));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        arg_0x4 = edi + 0x3du;
        if (t7 == 0u)
        {
            edx = t7;
            ebx = edi + 0x3du;
        }
        else
        {
            ecx = edi + 0x3du;
            edx = t7;
            ebx = edi + 0x3du;
    E_10253ef1: ;
            if (edx != 0u)
            {
    E_10253ef7: ;
                eax = 0u;
                edx = 0u;
L_10253efa: ;
    E_10253efa: ;
                xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu))))));
                xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 1u))));
                t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
                t9 = xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 2u));
                xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t9));
                if (xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) == 0u)
                {
    E_10253f25: ;
                    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(0x80u));
                }
                else
                {
                    ebx = (t8 & 0xffffff00u) | t9;
                    ebp = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
    E_10253f1d: ;
                    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ebp))));
                }
    E_10253f29: ;
                if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)))
                {
                    eax = eax + 1u;
                    ecx = ecx + 4u;
                    edx = edx + 3u;
                    goto L_10253efa;
                }
                edx = edx + 3u;
    E_10253f37: ;
                ebx = arg_0x4;
            }
    E_10253f3c: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 4u)
            {
    E_10253f51: ;
                ebx = ebx + 0x40u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    E_10253f44: ;
                if (eax == 8u)
                {
    E_10253f49: ;
                    ebx = ebx + 0x400u;
                }
            }
        }
    E_10253f54: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) == 0u) goto L_10253f70;
        eax = 0u;
L_10253f5d: ;
    E_10253f5d: ;
        t10 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0x24u))));
        xi_st8(XI_PTR(unsigned char *, eax + ebx), (uint8_t)((uint8_t)t10));
        if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t10;
            goto L_10253f5d;
        }
L_10253f70: ;
    E_10253f70: ;
        xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(edi));
    }
    E_10253f77: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}
