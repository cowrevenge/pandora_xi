/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075120 */
#define XI_TYPED
#include "CMoTaskMng_InsertAfterCursor_10075120.h"

/* not converted yet: cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "cmdf_COM_TARGNPC_100751b0.h"
#ifdef XI_STACK
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t cmdf_COM_TARGNPC(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define cmdf_COM_TARGNPC(sp, ...) (cmdf_COM_TARGNPC)(__VA_ARGS__)
#endif
uintptr_t CMoTaskMng_InsertAfterCursor(struct o_10075120_0 *self, struct o_10074f80_2 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10075120_v22 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10075120_v17 *t2;
    struct o_10075060_v6 *t3;
    struct o_10075120_v8 *t4;
    struct o_100748c0_v2 *t5;
    uint32_t zf;
    *out_edx = in_edx;
    (cmdf_COM_TARGNPC(-16, 0x0u, (uintptr_t)self, (uintptr_t)arg1, eax, (uintptr_t)self, out_edx, &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if (self->f_d4c != 0)
    {
        eax = (uintptr_t)self->f_d4c;
        arg1->f_c = (struct o_10074e60_9 *)((struct o_100748c0_v2 *)eax);
        if (self->f_d4c->f_8 != 0)
        {
            eax = (uintptr_t)self->f_d4c->f_8;
            ((struct o_10075120_v8 *)eax)->a_8[0].f_4 = (uintptr_t)arg1;
        }
        t4 = self->f_d4c->f_8;
        arg1->f_8 = (struct o_10075060_v6 *)t4;
        t5 = self->f_d4c;
        t5->f_8 = (struct o_10075120_v8 *)arg1;
        edx = (uintptr_t)t5;
        zf = self->f_d50 == (uintptr_t)self->f_d4c;
    }
    else
    {
        edx = t1;
        t2 = self->f_d28;
        arg1->f_c = (struct o_10074e60_9 *)t2;
        if (t2->f_8 == 0)
        {
            eax = (uintptr_t)t2;
        }
        else
        {
            eax = (uintptr_t)t2;
            ecx = t2->f_8;
            ecx->a_8[0].f_4 = (uintptr_t)arg1;
        }
        t3 = ((struct o_10075120_v24 *)eax)->f_8;
        arg1->f_8 = t3;
        ((struct o_10075120_v24 *)eax)->f_8 = (struct o_10075060_v6 *)arg1;
        zf = self->f_d50 == (uintptr_t)((struct o_10075120_v24 *)eax);
    }
    if (zf)
    {
        self->f_d50 = (uintptr_t)arg1;
    }
    arg1->f_4 = (uintptr_t)c_10075000;
    arg1->f_20 = (uint8_t)1u;
    *out_edx = edx;
    return (uintptr_t)arg1;
    return eax;
}

#undef cmdf_COM_TARGNPC

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_InsertAfterCursor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoTaskMng_InsertAfterCursor((struct o_10075120_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
