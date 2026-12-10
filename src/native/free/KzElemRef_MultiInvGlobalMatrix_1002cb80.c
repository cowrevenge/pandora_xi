/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002cb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzElemRef_MultiInvGlobalMatrix_1002cb80.h"

uint32_t KzElemRef_MultiInvGlobalMatrix(unsigned char *self, uint32_t p, uint32_t pp, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edx)
{
uint32_t blk[11];                                     /* the `rep movsd` of 11 dwords - dead stack, the
                                                             original writes it below its own esp and never
                                                             passes its address anywhere, so it is not
                                                             compared; only the bytes it READS matter */
    uint32_t i, w, kind, u, cx, esi;

    for (;;)
    {
        w = xi_ld16(XI_PTR(unsigned char *, p) + (0));                                      /* 1002cb90 / 1002cc91 mov ax,[edx] */
        if (w == 0xffffu)
            break;                                        /* 1002cb97 je 0x1002cca1 -> the epilogue */

        if ((int32_t)(int16_t)w < 0)                      /* 1002cba0 test ah, ah / jns */
        {
            kind = (w >> 4) & 0xfu;                       /* 1002cba4 shr eax,4 / and eax,0xf */
            if (kind == 0u)
            {
                p += 0x12u;                               /* 1002cc1e add edx,0x12 */
                continue;
            }
            if (kind != 1u)
                continue;                                 /* 1002cbb0 jne 0x1002cc91: no advance at all */

            for (i = 0; i < 11u; ++i)                     /* 1002cbc4 rep movsd, ecx = 0xb, from edx+2 */
                blk[i] = xi_ld32(XI_PTR(unsigned char *, p + 2u + 4u * i));
            u = (blk[3] >> 8) & 0xfu;                     /* 1002cbc6 mov eax,[esp+0x20] (= blk[3]) */
            if ((blk[7] & 0xffffu) != 0u && u == 4u)      /* 1002cbd0 cmp word [esp+0x30],0 (= blk[7]) */
            {
                uint32_t v = xi_ld16(XI_PTR(unsigned char *, p) + (14));         /* 1002cbdd mov ax,[ebp+0xc], ebp = p+2 */
                v = (v & 0xf8ffu) | 0x800u;               /* 1002cbe5 and eax,0xf8ff / 1002cbea or ah,8 */
                xi_st16(XI_PTR(unsigned char *, p) + (14), (uint16_t)(v));                   /* 1002cbf0 mov [ebp+0xc],ax - a guest write */
                xi_st8(self + (105), (uint8_t)(1u));                    /* 1002cbf4 mov byte [ecx+0x69],1 */
            }
            else if (u == 1u || u == 2u || u == 3u || u == 4u)
            {
                xi_st8(self + (105), (uint8_t)(1u));                    /* 1002cc15 */
            }
            p += 0x2eu;                                   /* 1002cbf8 -> 1002cc19 add edx,0x2e */
            continue;
        }

        cx = xi_ld16(XI_PTR(unsigned char *, p) + (2));                                /* 1002cc23 mov cx,[edx+2] */
        if (w == 0x54u)                                   /* 1002cc3a cmp eax,0x54 / jne again */
        {
            uint32_t e = cx & 0xffffu;                    /* 1002cc3f mov eax,ecx / 1002cc43 and eax,0xffff */
            esi = xi_ld32(XI_PTR(unsigned char *, pp) + (0)) + 3u * (uint32_t)(uintptr_t)(e);                      /* 1002cc41 / 1002cc48 / 1002cc4e  *pp += 3e */
            xi_st32(XI_PTR(unsigned char *, pp) + (0), (uint32_t)(esi));                                /* 1002cc8f mov [ebx],esi */
            p += 30u * e + 4u;                            /* 1002cc50 / 1002cc53  edx + (15e)*2 + 4 */
            continue;
        }
        if (w == 0x43u)                                   /* 1002cc35 cmp eax,0x43 / je */
        {
            p += 10u * (cx & 0xffffu) + 4u;               /* 1002cc5f lea ecx,[ecx+ecx*4] / +4, x2 */
            continue;
        }
        if (w == 0x4353u)                                 /* 1002cc33 cmp eax,0x4353 / je */
        {
            p += 2u * (cx & 0xffffu) + 0xcu;              /* 1002cc6e */
            continue;
        }
        if (w == 0x5453u)                                 /* 1002cc74 (the jg arm) cmp eax,0x5453 */
        {
            uint32_t e = cx & 0xffffu;
            xi_st32(XI_PTR(unsigned char *, pp) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, pp) + (0)) + e + 2u));                  /* 1002cc7b / 1002cc83 / 1002cc89 / 1002cc8f */
            p += 10u * e + 0x18u;                         /* 1002cc86 lea ecx,[ecx+ecx*4] / 1002cc8b */
            continue;
        }
        /* 1002cc3d / 1002cc79: a tag nobody handles - the loop just reads the next word from the same place,
           which is why an unhandled tag spins until the caller's packet ends in 0xffff */
    }

    /* 1002cca1: mov eax,[ebx] / test eax,eax / setne al - only AL is written, so the top 24 bits of the
       result are the value itself, exactly as Ghidra's CONCAT31 shows. */
    {
        uint32_t v = xi_ld32(XI_PTR(unsigned char *, pp) + (0));
        return (v & 0xffffff00u) | ((v != 0u) ? 1u : 0u);
    }
    return 0u;
}
